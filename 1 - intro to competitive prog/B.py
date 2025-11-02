execs = int(input())


for _ in range(execs):
    index = 0
    chars_saved = 0
    letters = {}

    s = input()

    for i, c in enumerate(s):
        if c not in letters or letters[c] < index:
            letters[c] = i
        else:            
            chars_saved += 2
            index = i

    print(len(s) - chars_saved)


