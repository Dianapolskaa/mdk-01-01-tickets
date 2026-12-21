#include "memory_storage.h"

void MemoryStorage::addOrder(double order) {
    m_orders.push_back(order);
}

std::vector<double> MemoryStorage::orders() const {
    return m_orders;
}
