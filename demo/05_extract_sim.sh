#!/bin/bash
# Live demo 5: layout -> ngspice, end to end, in front of the examiner.
#   1. MAGIC extracts the layout right now (every transistor with its drawn W/L and diffusion areas,
#      every parasitic capacitance, cthresh 0),
#   2. the extracted netlist is wrapped with the schematic port order (the same thing NGSPICE/lib/post_*.inc is),
#   3. the post-layout deck runs on that fresh netlist and prints the same number as the stored result.
# Everything happens in a temporary copy: the repository is not changed.   V Sai Sravan Kumar Reddy, 2025102033
# usage: bash demo/05_extract_sim.sh [dff|cla4|pg|cla|sum|system|simd8|base8]   (default dff; simd8 and base8 are Part II)
#        BATCH=1 bash demo/05_extract_sim.sh cla4      (no plot window, just the numbers)
R="$(cd "$(dirname "$0")/.." && pwd)"
B=${1:-dff}
PART=Part1-4-bit-CLA; case "$B" in simd8|base8) PART=Part2-8-bit-SIMD-Adder ;; esac   # which Part the block belongs to
case "$B" in
  dff)    D=dff;   T=tb_dff_tcq_fall_post ;;          # clock-to-Q (worst edge): 196.0 ps
  cla4)   D=cla4;  T=tb_cla4_tpdmax_post ;;           # worst-case adder delay: 509.4 ps
  pg)     D=cla4;  T=tb_pg_post ;;
  cla)    D=cla4;  T=tb_cla_post ;;
  sum)    D=cla4;  T=tb_sum_post ;;
  simd8)  D=simd8; T=tb_simd8_simd_mode0_post ;;
  base8)  D=simd8; T=tb_simd8_baseline_mode0_post ;;
  system) D=cla4;  T=$(cd "$R/$PART/NGSPICE/cla4" && ls tb_system_T*ps_post.sp | sort -V | tail -1 | sed 's/\.sp$//') ;;  # slow (minutes)
  *) echo "usage: bash demo/05_extract_sim.sh [dff|cla4|pg|cla|sum|system|simd8|base8]"; exit 1 ;;
esac
W=$(mktemp -d /tmp/live_extract_XXXX)
mkdir -p "$W/MAGIC" "$W/NGSPICE" && cp -r "$R/$PART/MAGIC/." "$W/MAGIC/" && cp -r "$R/$PART/NGSPICE/lib" "$R/$PART/NGSPICE/$D" "$W/NGSPICE/"

echo "=== 1. MAGIC: extract $B.mag   (work folder $W)"
cat > "$W/extract.tcl" <<EOF
load $B
extract all
ext2spice cthresh 0
ext2spice scale off
ext2spice subcircuit top on
ext2spice format ngspice
ext2spice -o ${B}_live.spice
quit -noprompt
EOF
grep -v quit "$W/extract.tcl" | sed 's/^/    magic> /'
(cd "$W/MAGIC/blocks" && magic -dnull -noconsole -T ../SCN6M_DEEP.09.tech27 "$W/extract.tcl" >/dev/null 2>&1)
X="$W/MAGIC/blocks/${B}_live.spice"
[ -s "$X" ] || { echo "extraction failed"; exit 1; }
echo "    -> ${B}_live.spice: $(grep -c '^M' "$X") transistors, $(grep -c '^C' "$X") parasitic capacitors"

echo "=== 2. wrap it with the schematic port order (model names nfet/pfet -> CMOSN/CMOSP of the TSMC file)"
OLD="$R/$PART/NGSPICE/lib/post_$B.inc"
NEW="$W/NGSPICE/lib/post_$B.inc"
{ echo "* post-layout $B: extracted LIVE from $PART/MAGIC/blocks/$B.mag"
  sed -E "s/ nfet (w=)/ CMOSN \1/; s/ pfet (w=)/ CMOSP \1/; s/^\.subckt $B /.subckt LAY_$B /" "$X"
  echo
  sed -n '/^\.subckt [A-Z0-9_]*_POST/,$p' "$OLD"; } > "$NEW"
hdr() { awk -v b="LAY_$B" '$0 ~ "^\\.subckt " b " " {p=1; l=$0; next} p && /^\+/ {l=l " " substr($0,2); next} p {print l; exit} END {if (p) print l}' "$1" | tr -s ' ' | sed 's/ *$//'; }   # joins the wrapped port list
p_old=$(hdr "$OLD"); p_new=$(hdr "$NEW")
if [ "$p_old" = "$p_new" ]; then echo "    port order: same as the stored post_$B.inc"; else echo "    port order differs:"; echo "    $p_old"; echo "    $p_new"; exit 1; fi

echo "=== 3. ngspice: $T.sp on the fresh netlist"
cd "$W/NGSPICE/$D"
if [ -n "$BATCH" ]; then
  sed -e 's/^gnuplot.*//' -e 's/^plot .*//' -e 's/^set gnuplot_terminal.*//' "$T.sp" > live.sp
  ngspice -b live.sp 2>/dev/null | grep -E "^[a-z_0-9]+ *= " | grep -v "^err_int\|_t *="
else
  ngspice "$T.sp"
fi
