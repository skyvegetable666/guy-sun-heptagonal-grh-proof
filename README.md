# Guy–Sun Conjecture / OEIS A256171(i): Exact Four Exceptions in Sums of Three Generalized Heptagonal Numbers

**Status:** Complete candidate computer-assisted proof, **conditional on GRH for primitive Dirichlet $L$-functions and elliptic-curve $L$-functions over $\mathbb{Q}$**. Independent expert review is welcome. We do **not** claim independent verification of the announced GRHs, a Lean formalization of this manuscript, or world priority.

## Overview

For the generalized heptagonal polynomial $P(x) = x(5x - 3)/2$ ($x \in \mathbb{Z}$), this manuscript proves that the nonnegative integers **not** in $P(\mathbb{Z}) + P(\mathbb{Z}) + P(\mathbb{Z})$ are exactly:

$$\{10, 16, 76, 307\}.$$

This is Zhi-Wei Sun's 2015 conjecture in Remark 5.2 of [arXiv:1503.03743](https://arxiv.org/abs/1503.03743) and OEIS [A256171](https://oeis.org/A256171) part (i); R. K. Guy (1994) identified the first three exceptions $\{10, 16, 76\}$. It is **not** the conjoined conjecture A256171(ii), which was already disproved by Haensch–Kane (2018).

### Explicit Conditional Assumptions

We explicitly assume GRH for primitive Dirichlet $L$-functions and elliptic-curve $L$-functions over $\mathbb{Q}$, with scope as stated in OpenAI's `openai/math` Lean docs families 384 and 386.

See [`PROOF.md`](PROOF.md) for the complete argument (exact ternary reduction to $G(t) = r_0(t) - 3r_f(t)$, modular form / Shimura lift to Cremona `50b1`, squarefree reduction via Hecke recurrence and Deligne's bound, Waldspurger + Chandee explicit GRH bounds for $t \ge 2 \times 10^7$, and finite verification through $n \le 5 \times 10^5$).

## Repository Contents

| File(s) | Description |
| --- | --- |
| [`PROOF.md`](PROOF.md) | Complete conditional proof manuscript and prior-art scope |
| `cert.py`, `cert.log` | Outward-rounded `mpmath.iv` interval arithmetic certificate for `50b1` ($L(E_{-43}, 1)$, Fricke sign, Waldspurger constant $d < 0.375$) and the combined Chandee GRH bound ($\log(|b(t)|/h(-t)) < -0.0538$ at $t = 2 \times 10^7$, exponent $B < 0.121 < 1/4$) |
| `finite.py`, `finite.log` | Exact Python integer-bitset verification of $P(\mathbb{Z})+P(\mathbb{Z})+P(\mathbb{Z})$ through $500{,}000$ (exceptions: `10, 16, 76, 307`) |
| `independent.cpp`, `independent.log` | Independent C++17 verification through $500{,}000$ (exceptions: `10, 16, 76, 307`) |
| `github-native.txt` | Prior-art GitHub search log for `A256171` |
| [`prior-6307-oeis-a256171.lean`](prior-6307-oeis-a256171.lean), [`prior-8784-oeis-a256171.lean`](prior-8784-oeis-a256171.lean), [`prior-main.lean`](prior-main.lean) | **Third-party** Lean files preserved for prior-art audit (statement and disproof of the conjoined part (ii) for $m = 14$) — **not** our contribution |

## Reproduction

Requires Python 3 (`sympy`, `mpmath`) and a C++17 compiler:

```bash
python3 cert.py
python3 finite.py
g++ -O3 -std=c++17 independent.cpp -o independent
./independent
```

## References & Attribution

- **Zhi-Wei Sun**, *On universal sums of polygonal numbers*, [arXiv:1503.03743](https://arxiv.org/abs/1503.03743) (Remark 5.2).
- **Shilun Wang**, *Sun's conjecture on a certain ternary quadratic form*, [arXiv:2611.14161](https://arxiv.org/abs/2611.14161) (Proposition 2.2, Corollary 5.4, Corollary 6.2, Proposition 7.2).
- **Vorrapan Chandee**, *Explicit upper bounds for $L$-functions on the critical line*, [arXiv:0906.4177](https://arxiv.org/abs/0906.4177) (equation (19) and Proposition 4.1).
- **Third-party Lean files** preserved strictly for prior-art comparison (from `lefttosolve2/open-math-agents`, **not** our contribution):
  - `prior-6307-oeis-a256171.lean`: PR #6307 (statement file, credit `@divmxnd0x`)
  - `prior-8784-oeis-a256171.lean`: PR #8784 (disproof of conjoined part (ii) for $m = 14$)
  - `prior-main.lean`: shorter disproof of conjoined part (ii) on `main` (credit `@zanperko` / Žan Perko)
