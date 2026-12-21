#include "price_calculator.h"

double PriceCalculator::netPrice(double price, double quantity) const {
    return price * quantity * kBaseRate;
}

double PriceCalculator::serviceFee(double netPrice, int time) const {
    return netPrice * (1.0 + kServiceRate * time);
}

double PriceCalculator::calculate(double price, double quantity, int time) const {
    const double base = netPrice(price, quantity);
    return serviceFee(base, time) - kFixedDiscount;
}
