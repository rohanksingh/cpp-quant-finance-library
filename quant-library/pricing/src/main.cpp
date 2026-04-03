#include <iostream>
#include "black_scholes.h"

int main() {
    double S = 100.0;
    double K = 100.0;
    double r = 0.05;
    double sigma = 0.20;
    double T = 1.0;

    std::cout << "Call Price: " << black_scholes_call(S, K, r, sigma, T) << std::endl;
    std::cout << "Put Price: " << black_scholes_put(S, K, r, sigma, T) << std::endl;

    return 0;
}

