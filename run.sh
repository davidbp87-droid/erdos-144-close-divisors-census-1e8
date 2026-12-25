#!/bin/sh
set -e
cd "$(dirname "$0")"
gcc -O2 -o solver solver.c -lm
nice -n 10 ./solver 100000000 > results.txt
python3 verify.py
cat results.txt
