t = int(input())

for i in range(t):
    p = input()
    if len(p) <= 10: print(p)
    else: print(p[0], len(p)-2, p[len(p)-1])
