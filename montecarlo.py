# Individual Homework Assignment 3
# Name: Tanzim Amin  
# Date: August 19, 2025

import random

def monte_carlo_pi(num_samples: int) -> float:
    inside_circle = 0
    for _ in range(num_samples):
        x = random.uniform(0, 1)
        y = random.uniform(0, 1)
        if x * x + y * y <= 1.0:
            inside_circle += 1
    return 4.0 * inside_circle / num_samples

if __name__ == "__main__":
    N = 10_000_000  # 10 million points
    pi_estimate = monte_carlo_pi(N)
    print(f"Estimated pi = {pi_estimate}")
