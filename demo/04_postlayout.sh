#!/bin/bash
# Live demo 4: post-layout simulation (MAGIC extraction with every parasitic C) next to the schematic.
# usage: bash demo/04_postlayout.sh [tpdmax|handout|tcq|system|simd0|...]   (default tpdmax)
# runs the schematic deck, then the post-layout deck of the same test.   V Sai Sravan Kumar Reddy, 2025102033
D="$(cd "$(dirname "$0")" && pwd)"
N=${1:-tpdmax}
echo "--- schematic";   bash "$D/02_spice.sh" "$N"
echo "--- post-layout"; bash "$D/02_spice.sh" "$N" post
