# Part I: 4-bit carry look-ahead adder between TSPC flip-flops

| Folder | Contents |
|---|---|
| `NGSPICE/lib/` | `TSMC_180nm.txt` model, `devices.inc` (nmos/pmos, W in λ), `cells.inc` (every library cell), schematic subcircuits (`cla4.inc`, `dff.inc`, `system.inc`, block subcircuits) and the extracted post-layout netlists `post_*.inc` |
| `NGSPICE/tech_char/` | Ring oscillators FO1 and FO4: τ, p_inv, FO4 = 93.7 ps |
| `NGSPICE/cla4/` | P/G, CLA and Sum blocks (all 512 states), worst-case search, handout vector, full Fig. 1(i) at and below its maximum clock, power |
| `NGSPICE/dff/` | TSPC flip-flop: clock-to-Q, setup and hold, each at the limit (pass) and beyond it (fail) |
| `NGSPICE/sizing/` | Logical-effort analysis of the critical path |
| `MAGIC/` | `SCN6M_DEEP.09.tech27`, `cells/` (the 19 gates, each drawn once) and `blocks/`: `dff`, `pg`, `cla`, `sum`, `cla4` (bit-sliced adder), `system` (Fig. 1(i)) |
| `Stick-Diagrams/` | Euler-path stick diagram of every cell and `euler_paths.json` |
| `Screenshots/` | Screenshots of every Part I deck and layout (59 files) |

A deck whose name ends in `_post` is the same testbench run on the netlist MAGIC extracted from the layout. Each deck runs from its own folder, prints the measured numbers, writes a `.png` and opens a plot window; the `.json` files hold the numbers quoted in `docs/results.md`. The `.spiceinit` files set `num_threads=1`.

```bash
cd Part1-4-bit-CLA/NGSPICE/cla4 && ngspice tb_cla4_tpdmax_post.sp     # worst case after layout: 509.4 ps
cd Part1-4-bit-CLA/MAGIC/blocks && magic -T ../SCN6M_DEEP.09.tech27 system.mag
```

In MAGIC: `select top cell`, `expand`, `drc check`, `drc count` (prints 0), `extract all`, `ext2spice`.
