#include "price_calculator.h"

#include <iomanip>
#include <iostream>

int main() {
    const PriceCalculator calc;

    const double price = 200.0;
    const double quantity = 3.0;
    const int time = 4;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "netPrice: " << calc.netPrice(price, quantity) << std::endl;
    std::cout << "serviceFee: "
              << calc.serviceFee(calc.netPrice(price, quantity), time) << std::endl;
    std::cout << "total: " << calc.calculate(price, quantity, time) << std::endl;

    return 0;
}
