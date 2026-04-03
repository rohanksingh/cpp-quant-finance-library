#include "monte_carlo.h"
#include <random>
#include <cmath>
#include <algorithm>

double monte_carlo_call(double S, double K, double r, double sigma, double T, int num_simulations) {
    std::mt19937 gen(42);
    std::normal_distribution<> dist(0.0, 1.0);

    double payoff_sum = 0.0;

    for (int i = 0; i < num_simulations; i++) {
        double Z = dist(gen);

        double ST = S * std::exp((r - 0.5 * sigma * sigma) * T
                                 + sigma * std::sqrt(T) * Z);

        double payoff = std::max(ST - K, 0.0);
        payoff_sum += payoff;
    }

    return std::exp(-r * T) * (payoff_sum / num_simulations);
}