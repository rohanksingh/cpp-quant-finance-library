#include "risk.h"

double calculate_pnl(double price_today, double price_yesterday, double position) {
    return position * (price_today - price_yesterday);
}

double calculate_var(double portfolio_value, double confidence_level) {
    double z_score = 1.65;
    return portfolio_value * z_score * 0.02;
}