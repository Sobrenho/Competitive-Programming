import sys

import heapq


registers = []
t = 0
for line in sys.stdin:
    
    if(line == "#\n"):
        heapq.heapify(registers)

        sys.stdin.flush()
        k = int(sys.stdin.readline())
        
        while(k >0):
            key, reg, period = heapq.heappop(registers)
            
            t += (key -t)

            
            print(reg)
            
            heapq.heappush(registers, (t+period, reg, period))
            
            k -= 1

        break
          
    else:
        tokens = line.split(" ")
        registers.append( (int(tokens[2][:-1]), int(tokens[1]), int(tokens[2][:-1])) )

