#ifndef RISK_H
#define RISK_H

double calculate_pnl(double price_today, double price_yesterday, double position);
double calculate_var(double portfolio_value, double confidence_level);

#endif