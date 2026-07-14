import sys

fact = [1, 1]

for i in range(2, 21):
    fact.append(fact[i-1]*i)

for line in sys.stdin:
    n, m = map(int, line.split())
    print(fact[n] + fact[m])
