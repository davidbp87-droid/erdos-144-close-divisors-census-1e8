# Adversarial self-audit — #144
- Definition: divisors include 1 and n; strict e<2d (ratio exactly 2
  is allowed, e.g. n=10 divisors 1,2,5,10 exceptional). Controls in
  verify.py pin this: 6,12,20,24,30 not exceptional; 10,14,21,25,
  27,49 exceptional.
- Adjacent-ratio reduction proved in README; verifier checks all
  adjacent pairs from brute-force lists independently.
- Segmented factorisation: remainder>1 after trial primes is prime
  (segment hi<=10^8, primes to 10^4=sqrt(10^8)); omega counts sum to
  total; omega=1 count 5762859 vs pi(10^8)=5761455 (difference =
  prime powers p^a, a>=2).
- Novelty: A174905 10000-term table located first; claim is census
  to 10^8 only, no density/asymptotic claim.
