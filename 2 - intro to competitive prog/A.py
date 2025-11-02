

N = int(input())

for _ in range(N):

    n = int(input())

    h = {}


    vec = [int(x) for x in input().split(" ")]
    
    for i,v in enumerate(vec):
        h[v-i] = h.get(v-i, 0) + 1

        
    count = 0


    for k, v in h.items():
        count += v * (v-1)/2


    print(int(count))
