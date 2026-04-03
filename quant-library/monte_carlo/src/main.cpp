#include <iostream>
#include "monte_carlo.h"

int main() {
    double S = 100.0;
    double K = 100.0;
    double r = 0.05;
    double sigma = 0.20;
    double T = 1.0;

    double mc_price = monte_carlo_call(S, K, r, sigma, T, 10000);

    std::cout << "Monte Carlo Call Price: " << mc_price << std::endl;

    return 0;
}