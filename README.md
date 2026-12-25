# Erdős #144 — close divisors: exact exceptional census to 10^8

Finite partial result only. Erdős #144: almost all n have two
divisors d1<d2<2*d1 (Maier–Tenenbaum 1984, who proved much more:
d2<d1(1+(log n)^-beta) for almost all n). This package is not a
solution and claims no prize ($250 is offered for the problem,
already proved); it is an exact finite census of the exceptional set.

## Result

E(x) = #{n<=x : no two divisors d<e<2d} (OEIS A174905) computed
exactly: E(10)=9, E(100)=68, E(10^3)=608, E(10^4)=5688,
E(10^5)=54262, E(10^6)=523847, E(10^7)=5088270,
E(10^8)=49640234 (49.64% of n<=10^8, illustrating the very slow
decay to density 0). By omega(n): omega=0: 1, omega=1: 5762859
(primes and prime powers), omega=2: 22233757, omega=3: 19996864,
omega=4: 1646753, omega>=5: 0. Largest exceptional n<=10^8 is
99999997=1297*77101. Full output in `results.txt`.

## Method

`solver.c`: segmented factorisation (primes <=10^4), divisors
generated from each factorisation, sorted, adjacent ratios checked
(adjacent suffices: d<e<2d implies some adjacent pair has ratio<2).
Prime powers are exceptional directly (divisor ratios = p>=2).
Run under `nice -n 10`.

## Verification (adversarial)

`verify.py` is independent pure Python: brute-force divisor lists
for n<=20000, OEIS A174905 terms <=106 matched, checkpoints
10/100/1000/10000 matched, positive/negative controls. See
`ADVERSARIAL.md`. Clean-copy `./run.sh` regenerates and verifies.

## Novelty check (2026-12-25, dated search, not priority proof)

No Erdős Problem a Day submission for #144 located; no
December-2026 Zenodo record for #144 located. OEIS A174905 table
covers 10000 terms (Zumkeller; checked before computing), so
E(10^8) and the omega breakdown extend the located data. Strict
"untouched" does not hold: #144 is proved (Maier–Tenenbaum, Lean).
