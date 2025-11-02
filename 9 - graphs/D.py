import sys
from math import sqrt, floor

T = int(sys.stdin.readline())

for i in range(T):
    
    line = sys.stdin.readline().strip()
    while line == "":
        line = sys.stdin.readline().strip()
   

    #hangar = linha atual -> irrelevante

    s = sys.stdin.readline()
    km = 0
    while(s.strip() != ""):
        tokens = s.split()
        x_start, y_start, x_end, y_end = map(int, tokens)

        km += 2*sqrt((x_end-x_start)*(x_end-x_start) + (y_end - y_start)*(y_end - y_start))/1000.0

        s = sys.stdin.readline()

    hours = km/20.0
    minutes = round(60*(hours % 1))

    if minutes == 60:
        hours += 1
        minutes = 0

    if i < T-1:
        print("{:.0f}:{:02.0f}".format(floor(hours), minutes) ,end="\n\n")
    else:
        print("{:.0f}:{:02.0f}".format(floor(hours), minutes))

