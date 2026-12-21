#pragma once

#include <string>
#include <vector>

/**
 * @brief Интерфейс слоя доступа к данным (DataLayer).
 *
 * Определяет контракт хранения заказов. Конкретная реализация
 * (память, файл, БД) может быть заменена без изменения бизнес-логики.
 */
class Storage {
public:
    virtual ~Storage() = default;

    /**
     * @brief Добавить заказ.
     * @param order Сумма заказа.
     */
    virtual void addOrder(double order) = 0;

    /**
     * @return Все сохранённые заказы.
     */
    virtual std::vector<double> orders() const = 0;
};
