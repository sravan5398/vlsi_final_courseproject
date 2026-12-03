* every library cell (widths in lambda, L = 2 lambda)
.subckt inv1 a y vdd
Xp0 vdd a y vdd pmos W=8
Xn1 0 a y 0 nmos W=4
.ends inv1

.subckt inv1p5 a y vdd
Xp0 vdd a y vdd pmos W=12
Xn1 0 a y 0 nmos W=6
.ends inv1p5

.subckt inv2p5 a y vdd
Xp0 vdd a y vdd pmos W=20
Xn1 0 a y 0 nmos W=10
.ends inv2p5

.subckt inv6 a y vdd
Xp0 vdd a y vdd pmos W=48
Xn1 0 a y 0 nmos W=24
.ends inv6

.subckt nand2_1 a b y vdd
Xp0 vdd a y vdd pmos W=8
Xn1 y a _x 0 nmos W=8
Xp2 y b vdd vdd pmos W=8
Xn3 _x b 0 0 nmos W=8
.ends nand2_1

.subckt nor2_1 a b y vdd
Xp0 y a _x vdd pmos W=16
Xn1 0 a y 0 nmos W=4
Xp2 _x b vdd vdd pmos W=16
Xn3 y b 0 0 nmos W=4
.ends nor2_1

.subckt nor2_1p5 a b y vdd
Xp0 y a _x vdd pmos W=24
Xn1 0 a y 0 nmos W=6
Xp2 _x b vdd vdd pmos W=24
Xn3 y b 0 0 nmos W=6
.ends nor2_1p5

.subckt nor2_3 a b y vdd
Xp0 y a _x vdd pmos W=48
Xn1 0 a y 0 nmos W=12
Xp2 _x b vdd vdd pmos W=48
Xn3 y b 0 0 nmos W=12
.ends nor2_3

.subckt aoi21_2 a b c y vdd
Xp0 m b y vdd pmos W=32
Xn1 0 b _x 0 nmos W=16
Xp2 y a m vdd pmos W=32
Xn3 _x a y 0 nmos W=16
Xp4 m c vdd vdd pmos W=32
Xn5 y c 0 0 nmos W=8
.ends aoi21_2

.subckt aoi21_3 a b c y vdd
Xp0 m b y vdd pmos W=48
Xn1 0 b _x 0 nmos W=24
Xp2 y a m vdd pmos W=48
Xn3 _x a y 0 nmos W=24
Xp4 m c vdd vdd pmos W=48
Xn5 y c 0 0 nmos W=12
.ends aoi21_3

.subckt oai21_1 a b c y vdd
Xp0 vdd b _z vdd pmos W=16
Xn1 x b y 0 nmos W=8
Xp2 _z a y vdd pmos W=16
Xn3 y a x 0 nmos W=8
Xp4 y c vdd vdd pmos W=8
Xn5 x c 0 0 nmos W=8
.ends oai21_1

.subckt oai21_3 a b c y vdd
Xp0 vdd b _z vdd pmos W=48
Xn1 x b y 0 nmos W=24
Xp2 _z a y vdd pmos W=48
Xn3 y a x 0 nmos W=24
Xp4 y c vdd vdd pmos W=24
Xn5 x c 0 0 nmos W=24
.ends oai21_3

.subckt majm_3 a b c y vdd
Xp0 vdd b _mp vdd pmos W=48
Xn1 0 b _mn 0 nmos W=24
Xp2 _mp a y vdd pmos W=48
Xn3 _mn a y 0 nmos W=24
Xp4 y c kp vdd pmos W=48
Xn5 y c kn 0 nmos W=24
Xp6 kp a vdd vdd pmos W=48
Xn7 kn a 0 0 nmos W=24
Xp8 vdd b kp vdd pmos W=48
Xn9 0 b kn 0 nmos W=24
.ends majm_3

.subckt tgxor_1 d sel seln y vdd
Xp0 d sel y vdd pmos W=8
Xn1 d seln y 0 nmos W=4
Xp2 y d _pi vdd pmos W=16
Xn3 y d _ni 0 nmos W=8
Xp4 _pi seln vdd vdd pmos W=16
Xn5 _ni sel 0 0 nmos W=8
.ends tgxor_1

.subckt tgxor_2 d sel seln y vdd
Xp0 d sel y vdd pmos W=16
Xn1 d seln y 0 nmos W=8
Xp2 y d _pi vdd pmos W=32
Xn3 y d _ni 0 nmos W=16
Xp4 _pi seln vdd vdd pmos W=32
Xn5 _ni sel 0 0 nmos W=16
.ends tgxor_2

.subckt tgxor_3 d sel seln y vdd
Xp0 d sel y vdd pmos W=24
Xn1 d seln y 0 nmos W=12
Xp2 y d _pi vdd pmos W=48
Xn3 y d _ni 0 nmos W=24
Xp4 _pi seln vdd vdd pmos W=48
Xn5 _ni sel 0 0 nmos W=24
.ends tgxor_3

.subckt tspc1_2 d clk xn vdd
Xp0 vdd d _n1 vdd pmos W=32
Xn1 0 d xn 0 nmos W=8
Xp2 _n1 clk xn vdd pmos W=32
.ends tspc1_2

.subckt tspc2_3 xn clk y vdd
Xn0 0 xn _n2 0 nmos W=24
Xp1 vdd clk y vdd pmos W=24
Xn2 _n2 clk y 0 nmos W=24
.ends tspc2_3

.subckt tspc3_3 y clk qb vdd
Xp0 vdd y qb vdd pmos W=24
Xn1 0 y _n3 0 nmos W=24
Xn2 _n3 clk qb 0 nmos W=24
.ends tspc3_3
