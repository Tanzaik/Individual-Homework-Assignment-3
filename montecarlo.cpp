#include <iostream>
#include <random>   // for random numbers
#include <chrono>   // for generating the seed
#include <cmath>    // for math functions

// Global random engine
std::default_random_engine re;

/*! Generate a random double within a given range */
double random_double(double lower_bound, double upper_bound)
{
    std::uniform_real_distribution<double> dist(lower_bound, upper_bound);
    return dist(re);
}

int main(void)
{
    // Initialize based on time
    re.seed(std::chrono::system_clock::now().time_since_epoch().count());

    const int N = 10000000; // 10 million points
    int inside_circle = 0;

    for (int i = 0; i < N; i++) {
        double x = random_double(0.0, 1.0);
        double y = random_double(0.0, 1.0);

        if (x * x + y * y <= 1.0) {
            inside_circle++;
        }
    }

    // Monte Carlo estimate of pi
    double pi_estimate = 4.0 * inside_circle / static_cast<double>(N);

    std::cout << "Estimated pi = " << pi_estimate << std::endl;
    return 0;
}
