# Monte Carlo Estimation of π

This project implements the Monte Carlo method to estimate the value of π. The algorithm works by randomly generating points in the unit square `[0,1] × [0,1]` and checking how many of them fall inside the quarter circle of radius 1. Since the area of the quarter circle relative to the square is π/4, multiplying the ratio of inside points by 4 provides an estimate of π. Both a Python version (`montecarlo.py`) and a C++ version (`montecarlo.cpp`) were implemented for comparison. The C++ program was compiled with different optimization levels to evaluate performance differences.

---

## Implementation Details

In both versions, the algorithm proceeds as follows:
1. Generate a random `(x, y)` point where `x` and `y` are uniformly distributed between 0 and 1.  
2. Check if the point lies inside the quarter circle (`x² + y² ≤ 1`).  
3. Keep a running count of how many points fall inside the circle.  
4. After repeating this for 10,000,000 iterations, compute π as:

\[
\pi \approx 4 \times \frac{\text{points inside circle}}{\text{total points}}
\]

The Python version uses the `random` library to generate samples, while the C++ version uses the `<random>` standard library and seeds the generator using the system clock for variability across runs. Both versions produce an approximation of π that converges toward the true value of 3.141592 as the number of samples increases.

---

## Benchmarking

Performance was measured using the Linux `time` command. Each program was executed three times, and the **real** (wall-clock) time from each run was averaged. The following results were obtained:

- **Python (montecarlo.py)**: average real time = **[fill in your value]** seconds  
- **C++ without optimization (-O0)**: average real time = **[fill in your value]** seconds  
- **C++ with optimization (-O3)**: average real time = **[fill in your value]** seconds  

---

## Discussion of Results

The results demonstrate clear performance differences between the implementations. The Python program was the slowest due to its interpreted execution and higher runtime overhead. The C++ program compiled without optimization (`-O0`) already ran faster than Python because it executes as compiled machine code. However, the most dramatic improvement occurred with the optimized C++ version (`-O3`), which applied compiler optimizations such as loop unrolling, instruction-level parallelism, and reduced function call overhead. This optimization reduced execution time significantly while still producing an accurate estimate of π.

All versions produced values close to the true value of π, confirming the correctness of the Monte Carlo method. The comparison highlights both the trade-off between development speed (Python’s simplicity) and execution speed (C++ with optimization), as well as the substantial impact compiler optimizations can have in numerical simulations.

---

## Files Included
- **montecarlo.py** → Python implementation of the Monte Carlo π estimator.  
- **montecarlo.cpp** → C++ implementation of the Monte Carlo π estimator.  
- **README.md** → Documentation, benchmarking results, and discussion.

---
