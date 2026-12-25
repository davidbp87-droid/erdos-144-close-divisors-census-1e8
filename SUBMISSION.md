# Submission — Erdős Problem #144 (finite exceptional census)

- Submitter: David Balsa <davidbp87@gmail.com>
- Date: 2026-12-25
- Publish consent: yes
- AI disclosure: prepared with Muse Spark 1.3. David Balsa did not
  personally check this work. It has not been peer reviewed.

## Claim

Finite partial result only — not a solution of #144 (proved by
Maier–Tenenbaum) and no prize claim.

Exact census E(x)=#{n<=x: n has no two divisors d<e<2d} (OEIS
A174905): E(10^6)=523847, E(10^7)=5088270, E(10^8)=49640234, with
decade checkpoints, omega(n) breakdown (omega>=5: none <=10^8) and
largest exceptional 99999997=1297*77101, in results.txt.

## How to check

    ./run.sh          # regenerate census to 10^8 + verifier
    python3 verify.py # brute-force n<=20000, OEIS terms, controls

Novelty check 2026-12-25: no Erdős Problem a Day submission and no
December-2026 Zenodo record for #144 located; OEIS A174905 table
(10000 terms) checked before computing and cited in README.md.
Strict "untouched" does not hold; this is a finite census only.
