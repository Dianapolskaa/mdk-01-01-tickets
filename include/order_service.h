#pragma once

#include "storage.h"

/**
 * @brief Слой бизнес-логики (BusinessLayer).
 *
 * Работает с заказами через интерфейс Storage, не зависит от конкретной
 * реализации хранилища.
 */
class OrderService {
public:
    /**
     * @param storage Хранилище заказов (не владеет).
     */
    explicit OrderService(Storage& storage);

    /**
     * @brief Добавить заказ.
     * @param order Сумма заказа.
     */
    void addOrder(double order);

    /**
     * @return Сумма всех заказов.
     */
    double totalAmount() const;

private:
    Storage& m_storage; ///< Ссылка на хранилище.
};
