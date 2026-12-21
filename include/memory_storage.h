#pragma once

#include "storage.h"

/**
 * @brief Реализация Storage в памяти (std::vector).
 */
class MemoryStorage : public Storage {
public:
    void addOrder(double order) override;
    std::vector<double> orders() const override;

private:
    std::vector<double> m_orders; ///< Список заказов.
};
