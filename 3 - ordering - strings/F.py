import sys


for line in sys.stdin:
    N, s = line.split(" ")
    N = int(N)
    passwords = {}

    for i in range(0, len(s)-N-1):
        passwords[s[i:i+N]] = passwords.get(s[i:i+N], 0) + 1

    x  = max(passwords.items(), key=lambda x: x[1])

    print(x[0])