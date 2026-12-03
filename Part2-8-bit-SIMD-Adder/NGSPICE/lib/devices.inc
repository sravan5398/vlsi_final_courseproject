* nmos / pmos wrappers: W in lambda, L = 2 lambda (Ln = Lp), lambda = 0.09 um
* source/drain diffusion 5 lambda long: AS = AD = W*5*lambda^2, PS = PD = 2W + 10 lambda
.param LAM=0.09u
.subckt nmos d g s b W=4
M1 d g s b CMOSN W={W*LAM} L={2*LAM} AS={W*5*LAM*LAM} AD={W*5*LAM*LAM} PS={(2*W+10)*LAM} PD={(2*W+10)*LAM}
.ends
.subckt pmos d g s b W=8
M1 d g s b CMOSP W={W*LAM} L={2*LAM} AS={W*5*LAM*LAM} AD={W*5*LAM*LAM} PS={(2*W+10)*LAM} PD={(2*W+10)*LAM}
.ends
