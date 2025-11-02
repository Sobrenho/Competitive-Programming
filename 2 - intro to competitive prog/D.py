import sys

DEFAULT = "z"*20


hmap = {}
for line in sys.stdin:
    line = line[:-1]
    words = line.split(" ")
    if(words[0] == "#"): break


    for w in words:
        letters = [c for c in w.lower()]
        letters.sort()
        canon = "".join(letters)
     
        if(hmap.get(canon, DEFAULT) == DEFAULT):
            hmap[canon] = w
        else:
            hmap[canon] = None

v = []
for x in hmap.values():
    if x != None :
        v.append(x)

v.sort()
for item in v:
    print(item)

hmap.clear()
