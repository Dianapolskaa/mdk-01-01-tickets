#include "order_service.h"

#include <numeric>

OrderService::OrderService(Storage& storage)
    : m_storage(storage) {}

void OrderService::addOrder(double order) {
    m_storage.addOrder(order);
}

double OrderService::totalAmount() const {
    const auto all = m_storage.orders();
    return std::accumulate(all.begin(), all.end(), 0.0);
}
