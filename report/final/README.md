# Report source

`report.tex`, `preamble.tex` and `netlists.tex` build the final report PDF; `tikz/` holds its TikZ figures, `shots/` the cropped screenshots, `img/` the FPGA photos and `extra/` the additional decks and checks quoted in the report (for example `tb_equiv.v`, which proves the shared adder equal to ours for every input).

`scripts/` and the Python files in `extra/` are the helper scripts that produced the report figures, listings and extra decks. They were written for the earlier flat layout of this project (`01_verilog/`, `02_spice/`, `03_stick_diagrams/`, `04_magic/`, `05_fpga/`, `06_screenshots/`), so the paths inside them refer to that layout and they would need adjusting before being re-run.
