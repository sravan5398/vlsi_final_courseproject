#!/bin/bash
# Live demo 3: MAGIC layouts.   V Sai Sravan Kumar Reddy, 2025102033
# usage: bash demo/03_magic.sh [layout]   Part I blocks : cla4 system dff pg cla sum
#                                         Part II blocks: simd8 base8 gate loads4 loads8
#                                         cells         : inv1 nand2_1 nor2_1p5 aoi21_3 oai21_3 majm_3 tgxor_3 tspc1_2 tspc2_3 tspc3_3 ...
# In the MAGIC console:  select top cell; expand; drc check; drc count   (prints 0)
#                        extract all; ext2spice      (extraction; the cell library is found via ../cells)
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
C=${1:-cla4}
M="$ROOT/Part1-4-bit-CLA/MAGIC"
if [ -f "$ROOT/Part2-8-bit-SIMD-Adder/MAGIC/blocks/$C.mag" ] && [ ! -f "$M/blocks/$C.mag" ]; then M="$ROOT/Part2-8-bit-SIMD-Adder/MAGIC"; fi
if [ -f "$M/blocks/$C.mag" ]; then cd "$M/blocks"; else cd "$M/cells"; fi
magic -d XR -T ../SCN6M_DEEP.09.tech27 "$C.mag" 2>/dev/null || magic -T ../SCN6M_DEEP.09.tech27 "$C.mag"
