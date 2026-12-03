#!/bin/bash
# Live demo 2: ngspice - each name runs one standalone deck: the plot window opens with the
# curplottitle and the measured numbers are printed in the terminal (type 'quit' to close).
# Append 'post' for the post-layout version (extracted MAGIC netlist).   V Sai Sravan Kumar Reddy, 2025102033
# usage: bash demo/02_spice.sh <name> [post]      no name = list
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
R1="$ROOT/Part1-4-bit-CLA/NGSPICE"; R2="$ROOT/Part2-8-bit-SIMD-Adder/NGSPICE"   # Part I decks, Part II decks
P=""; [ "$2" = post ] && P="_post"
run() { B=$R1; [ "$1" = simd8 ] && B=$R2; cd "$B/$1" && ngspice "$2$P.sp"; }
sys() { cd "$R1/cla4"; if [ -n "$P" ]; then L=$(ls tb_system_T*ps_post.sp); else L=$(ls tb_system_T*ps.sp); fi
        f=$(echo "$L" | sort -V | sed -n "$1p"); echo "deck: $f"; ngspice "$f"; }   # 1 = shorter (failing) period, 2 = passing
case "$1" in
  fo1)       cd "$R1/tech_char" && ngspice tb_ring_fo1.sp ;;              # ring oscillator FO1 -> tau, p_inv
  fo4)       cd "$R1/tech_char" && ngspice tb_ring_fo4.sp ;;              # ring oscillator FO4 = 93.7 ps
  tpdmax)    run cla4 tb_cla4_tpdmax ;;          # TRUE worst transition (point 9)
  handout)   run cla4 tb_cla4_handout_c0fall ;;  # handout example A=1111, B=0000, C0 1->0 (the slower edge)
  handoutrise) run cla4 tb_cla4_handout_c0rise ;; # same vector, C0 0->1
  pg)        run cla4 tb_pg ;;                   # P/G block alone, all 512 states
  cla)       run cla4 tb_cla ;;                  # CLA block alone
  sum)       run cla4 tb_sum ;;                  # Sum block alone
  tcq)       run dff tb_dff_tcq_rise ;;          # D-FF clock-to-Q
  setup)     run dff tb_dff_setup ;;             # D exactly tsetup before the edge: tcq +10 %
  setupfail) run dff tb_dff_setup_fail ;;        # 15 ps later: fails
  hold)      run dff tb_dff_hold ;;
  holdfail)  run dff tb_dff_hold_fail ;;
  system)    sys 2 ;;                            # full Fig. 1(i) at the real max clock (+2 %): errors = 0
  systemfail) sys 1 ;;                           # below the real max clock: errors > 0
  power)     run cla4 tb_power_fmax_random ;;    # Pavg at fmax, random inputs
  powermax)  run cla4 tb_power_fmax_handoutvec ;;# Pavg at fmax, handout vector (max activity)
  simd0)     run simd8 tb_simd8_simd_mode0 ;;    # SIMD-8 mode 0: Cin0 -> S7
  simd1)     run simd8 tb_simd8_simd_mode1 ;;    # SIMD-8 mode 1: S7 never toggles
  base8)     run simd8 tb_simd8_baseline_mode0 ;;
  worst0)    run simd8 tb_simd8_worst_simd_mode0 ;;
  worst1)    run simd8 tb_simd8_worst_simd_mode1 ;;
  worstbase) run simd8 tb_simd8_worst_baseline_mode0 ;;
  psimd0)    run simd8 tb_simd8_power_simd_mode0 ;;
  psimd1)    run simd8 tb_simd8_power_simd_mode1 ;;
  pbase8)    run simd8 tb_simd8_power_baseline_mode0 ;;
  *) echo "names: fo1 fo4 tpdmax handout handoutrise pg cla sum tcq setup setupfail hold holdfail system systemfail"
     echo "       power powermax simd0 simd1 base8 worst0 worst1 worstbase psimd0 psimd1 pbase8"
     echo "add 'post' for the post-layout deck, e.g.  bash demo/02_spice.sh tpdmax post" ;;
esac
