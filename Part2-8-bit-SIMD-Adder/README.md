# Part II: SIMD-reconfigurable 8-bit adder

Two copies of the Part I adder joined by one carry-gating NOR: with `SIMD_MODE = 1` the carry between the two halves is cut, so it works as two independent 4-bit adders. The baseline is the same 8-bit adder without the gating.

| Folder | Contents |
|---|---|
| `NGSPICE/simd8/` | SIMD mode 0, mode 1 and baseline: Cin₀ → S₇ delay, worst case, power; schematic and `_post` decks and `part2_*.json` |
| `NGSPICE/lib/` | The files these decks include: model, `devices.inc`, `cells.inc`, `simd8.inc`, `base8.inc` and the extracted `post_simd8.inc`, `post_base8.inc` |
| `MAGIC/blocks/` | `simd8`, `base8`, `gate` (the carry-gating cell), `loads4`, `loads8`, and the Part I block `cla4` that `simd8` and `base8` are built from |
| `MAGIC/cells/` | The gate library (same cells as Part I), with `SCN6M_DEEP.09.tech27` next to it |
| `Screenshots/` | Screenshots of every Part II deck and layout (21 files) |

Part II carries its own copy of the cells, technology file and the files it includes, so it runs without Part I. The stick diagram of the gating NOR is `Part1-4-bit-CLA/Stick-Diagrams/stick_nor2_3.png`.

```bash
cd Part2-8-bit-SIMD-Adder/NGSPICE/simd8 && ngspice tb_simd8_simd_mode0_post.sp
cd Part2-8-bit-SIMD-Adder/MAGIC/blocks && magic -T ../SCN6M_DEEP.09.tech27 simd8.mag
```
