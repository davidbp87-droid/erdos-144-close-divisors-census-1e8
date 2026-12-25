#!/usr/bin/env python3
"""Independent verifier: brute-force divisor lists in pure Python."""
def exceptional(n):
    ds=[d for d in range(1,n+1) if n%d==0]
    return all(ds[i+1]>=2*ds[i] for i in range(len(ds)-1))
counts={}; total=0; first=[]
for n in range(1,20001):
    if exceptional(n):
        total+=1
        if n<=106: first.append(n)
    if n in (10,100,1000,10000): counts[n]=total
oeis=[1,2,3,4,5,7,8,9,10,11,13,14,16,17,19,21,22,23,25,26,27,29,31,32,33,34,37,38,39,41,43,44,46,47,49,50,51,52,53,55,57,58,59,61,62,64,65,67,68,69,71,73,74,76,79,81,82,83,85,86,87,89,92,93,94,95,97,98,101,103,106]
assert first==oeis, first
res={}
for line in open('results.txt'):
    p=line.split()
    if p and p[0]=='checkpoint': res[int(p[1])]=int(p[2])
for x,c in counts.items(): assert res[x]==c,(x,res[x],c)
# negative controls: 6 (divisors 2,3), 12 (3,4), 20 (4,5) not exceptional; 10,14,21,25 are
assert not any(exceptional(n) for n in (6,12,20,24,30))
assert all(exceptional(n) for n in (10,14,21,25,27,49))
print(f"PASS 144: brute force n<=20000, OEIS A174905 terms<=106, checkpoints {counts}, controls ok")
