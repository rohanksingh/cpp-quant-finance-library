#include <iostream>
#include "risk.h"

int main() {
    double pnl = calculate_pnl(105.0, 100.0, 10.0);
    double var = calculate_var(1000000.0, 0.95);

    std::cout << "PnL: " << pnl << std::endl;
    std::cout << "VaR: " << var << std::endl;

    return 0;
}