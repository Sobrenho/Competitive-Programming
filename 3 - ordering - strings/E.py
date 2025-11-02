import sys

for line in sys.stdin:
    
    line2 = input()

    inter = []
    letters = {}

    for c in line:
        letters[c] = letters.get(c,0) + 1


    for c in line2:
        if letters.get(c,0) > 0:
            letters[c] -= 1
            inter.append(c)

    
    inter.sort()

    for l in inter:
        print(l, end="")

    print()

