# exact integer bitsets, coefficients of threefold sumset; no numerical FFT.
N=500000
P=sorted({k*(5*k-3)//2 for k in range(-1000,1001) if k*(5*k-3)//2<=N})
assert (-1001)*(5*(-1001)-3)//2>N and 1001*(5*1001-3)//2>N
mask=(1<<(N+1))-1
b=sum(1<<p for p in P)
c=0
for p in P:c|=b<<p
c&=mask
d=0
for p in P:d|=c<<p
miss=mask&~d
out=[]
while miss:
 l=miss&-miss;out.append(l.bit_length()-1);miss-=l
print(len(P),'polygonal numbers; exceptions through',N,out)
assert out==[10,16,76,307]
