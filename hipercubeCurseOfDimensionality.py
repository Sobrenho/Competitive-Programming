#Verificação da maldição da dimensionalidade

#Quanto maior a dimensão mais perto das bordas os pontos estão

import numpy as np

eps = 0.001
p = 2000
total = 1000

#def isInsideHipercube(eps, v):
#    for d in v:
#        if(d < eps or d > 1 - eps):
#            return False
#    return True
#


v1s = np.random.uniform(0, 1, (total, p))
v2s = np.random.uniform(0, 1, (total, p))

#count =0


#for v in vs:
#    if isInsideHipercube(eps, v):
#        count += 1


#print(f"eps: {eps}\np: {p}\nPorcentagem: {count/total*100}%" )

mean = 0

def coefVariacao(v1,v2):
    diffs = np.square(v1 - v2)
    mean = np.mean(diffs)
    std = np.std(diffs)/np.sqrt(len(diffs))
    return std/mean 
   

#for v1,v2 in zip(v1s, v2s):
#    coef = coefVariacao(v1, v2)
#    #print(coef)
#    mean += coef
#
#
#print(f"p: {p}\nCoeficiente médio de variação: {mean/total}")



for d in [2,5,10,50,100,1000,10000,100000, 1000000]:
    v1 = np.random.uniform(0, 1,  d)
    v2 = np.random.uniform(0, 1,  d)

    coef = coefVariacao(v1, v2)
    print(f"d: {d}\nCoeficiente de variação: {coef}")