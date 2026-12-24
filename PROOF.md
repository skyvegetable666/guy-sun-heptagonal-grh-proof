# Exact exceptions in the sum of three generalized heptagonal numbers
## Conditional proof under Dirichlet and elliptic GRH

We use the generalized heptagonal polynomial P(x)=x(5x−3)/2 for x integral. We prove that the nonnegative integers not in P(Z)+P(Z)+P(Z) are exactly 10,16,76,307, assuming GRH for primitive Dirichlet L-functions and elliptic-curve L-functions over Q. This is precisely Sun's 2015 conjecture in Remark 5.2 of [arXiv:1503.03743v10](https://arxiv.org/pdf/1503.03743), and OEIS [A256171](https://oeis.org/A256171) part (i); Guy (1994) identified the first three exceptions. It is not the joint conjecture A256171(ii), which was already disproved in Haensch–Kane (2018). We take GRH explicitly as an assumption, relying on neither independent verification of the OpenAI announcements nor a Lean proof of this manuscript. The scope of the announced GRHs is stated in OpenAI/math Lean docs families 384 and 386.

### 1. Exact ternary reduction
Set t=40n+27; t≡3 mod8, t≡2 mod5. Since 40P(x)+9=(10x−3)^2, n is representable if and only if t is a sum of three squares with each coordinate congruent to 7 (mod10). Every three-square representation of t≡3 mod8 has all entries odd. The squared residues modulo 5, in any order, must be (4,4,4) or (1,1,0). In the first case all coordinates are ±3 (mod10), and independently changing signs puts them into the required 7 mod10. In the second case exactly one coordinate is divisible by 5. Write r_0 for the representation number of x²+y²+z² and r_f for that of f=x²+y²+25z², counting ordered signed vectors. The exact number of good signed representations is
G(t)=r_0(t)−3r_f(t).
For any t≡2 or 3 mod5 and t≡3 mod8, use the same definition G(t); for class 3 the allowable residue patterns are (1,1,1) and (4,4,0), so G counts precisely representations with no coordinate divisible by 5 in either class.

### 2. Modular form and squarefree reduction
Use the explicit results of Shilun Wang [arXiv:2611.14161v1](https://arxiv.org/html/2611.14161v1), Proposition 2.2, Corollary 5.4, Corollary 6.2 and Proposition 7.2. Wang studies a DIFFERENT conjecture on x(5x+1)+y(5y+1)/2+z(5z+1)/2, but the requisite ternary form is the same. Its genus consists of f and g=2x²+3y²+5z²+2yz+2xz. For psi=(theta_f−theta_g)/4, write b(t) for its coefficient. Its Shimura lift is a normalized weight-two newform of level 50. Wang Proposition 7.2 gives r_f(t)+4r_g(t)=r_0(t) for t≡2 or 3 mod5. Consequently
 r_f(t)=(r_0(t)+16b(t))/5,
 G(t)=(2r_0(t)−48b(t))/5.
The newform is that of Cremona 50b1, Weierstrass coordinates [1,1,1,−3,1]. Indeed a_3=b(9)+(-1/3)b(1)=-1, versus a_3=+1 for 50a; the two normalized level-50 newforms are exactly those two elliptic isogeny classes (dimension 2, no oldforms). The independent q coefficient calculations verify a_p for p=3,7,11,13 are -1,-2,-3,4. All identities are available in Wang and standard Hecke theory; the application here and explicit analytic cutoff differ from Wang's.

Write t=sk², s squarefree. Then s≡3 mod8 and s≡2 or 3 mod5, gcd(k,10)=1. If G(s)>0, scaling a good vector gives G(t)>0 automatically. If G(s)=0 and k>1, pick p|k. We have b(s)=r_0(s)/24 and r_0(s)>0 by Legendre's theorem. For the Eisenstein three-square theta series and the half-integral-weight cusp eigenform, the good-prime Hecke recurrence (p∤10, s squarefree) gives
 r_0(sp²)=(p+1−(-s/p))r_0(s),
 b(sp²)=(a_p−(-s/p))b(s).
Hence G(sp²)=(2/5)(p+1−a_p)r_0(s)>0 by Deligne's |a_p|≤2sqrt(p). Scaling by k/p preserves having all coordinates nonzero modulo 5, so G(t)>0. Thus all nonsquarefree targets are represented without any extra assumptions.

### 3. Analytic bound for squarefree t
For squarefree t≡3 mod8, t≡2 or 3 mod5, t>3, Gauss gives r_0(t)=24h(-t), so G(t)>0 whenever b(t)<h(-t)=sqrt(t)L(1,chi_{-t})/pi. All such t have t/43 a square in Q_2 and Q_5. For Q_2 this follows from t≡43≡3 mod8, and for Q_5 it follows from both t and 43 being units with nonsquare residues mod5. Direct count gives b(43)=1, since r_0(43)=24 and r_f(43)=8. Wang Corollary 6.2 (applies to any squarefree t with the same local squareclasses) gives
 |b(t)|=d t^(1/4) sqrt(L(E_{-t},1)),
 d=1/(43^(1/4) sqrt(L(E_{-43},1))).
Here E is curve 50b1 and E_D is its quadratic twist by fundamental discriminant D. Since gcd(D,50)=1 its conductor is 50t². The exact point-count and outward-rounded interval script cert.py shows L(E_{-43},1)=1.08953600929468... >0 and d<0.375; it verifies the +1 functional equation sign directly by nonzero q-series at i/sqrt(conductor), with explicit tail bounds.

Let x=1000,y=2100. Apply Chandee [arXiv:0906.4177](https://arxiv.org/abs/0906.4177), displayed formula (19) and Proposition 4.1, to the elliptic twist and the primitive odd real Dirichlet character, respectively. In both inequalities the multiplicative character is chi_{-t}. For each prime p, its value is in {-1,0,1}; at p=2,5 it is fixed at -1 by the above residue conditions. The elliptic prime power logarithmic coefficients are exact traces of the two Satake powers (multiplicative reduction p=2 has one parameter, additive p=5 has none); the Dirichlet coefficients have the identical chi(p)^k. Subtract the lower bound on log L(1,chi) from half the upper bound on log L(E_D,1), then add log(d*pi)−(log t)/4. Maximize the combined contribution at each prime over the three character values rather than separating the two bounds. The explicit formulas are in cert.py. This proves
 log(|b(t)|/h(-t)) ≤ C + (B−1/4)log t + log pi
with B<0.121, and the outward interval for the right side at t=20,000,000 has upper endpoint <-0.0538. Because B<1/4, the bound remains strictly negative for every larger t. If the central value is zero, b(t)=0 by Waldspurger and positivity is immediate. This covers all t≥20,000,000.

### 4. Finite completion
For t=40n+27<20,000,000 we have n≤499,999. The exact Python integer-bitset code finite.py enumerates the possible P(k)≤500,000 (k in [-1000,1000] suffices by monotonicity outside this interval), takes the set sum three times by shifts and OR, and finds precisely 10,16,76,307 missing through 500,000. Independent C++ integer enumeration independent.cpp checks pair sums and then each possible third summand, giving the same four exceptions. This completes the conditional proof.

### Prior-art scope
Native GitHub A256171 query found only 3 actual relevant PRs, two proofs of the refutation of the *conjoined part (ii)* and a statement-only PR. Wang Nov 10 establishes an effective asymptotic for a different polynomial, not this four-exception theorem. Search of arXiv and Hexagon and the native GitHub title/commit queries to Dec 24 has not located an earlier complete proof of A256171(i), but that is a bounded negative search, not a guarantee of world priority. Independent expert verification remains prudent.
