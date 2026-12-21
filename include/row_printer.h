#pragma once

#include <QVariantList>
#include <QVariantMap>

/**
 * @brief Печать строк данных, представленных в виде QVariantList/QVariantMap.
 */
class RowPrinter {
public:
    /**
     * @brief Вывести список значений: значение и его тип.
     * @param row Список значений (QVariantList).
     */
    void print(const QVariantList& row) const;

    /**
     * @brief Вывести ассоциативный массив: ключ, значение и тип.
     * @param map Карта значений (QVariantMap).
     */
    void printMap(const QVariantMap& map) const;
};
