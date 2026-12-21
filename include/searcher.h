#pragma once

#include <vector>

/**
 * @brief Класс поиска элемента в массиве с подсчётом сравнений.
 *
 * Демонстрирует разницу сложности линейного и бинарного поиска.
 */
class Searcher {
public:
    /**
     * @brief Линейный поиск.
     * @param arr Массив.
     * @param target Искомое значение.
     * @return Индекс элемента или -1, если не найден.
     *
     * Сложность: O(n) в худшем случае.
     */
    int linearSearch(const std::vector<int>& arr, int target) const;

    /**
     * @brief Бинарный поиск (массив должен быть отсортирован).
     * @param arr Отсортированный массив.
     * @param target Искомое значение.
     * @return Индекс элемента или -1, если не найден.
     *
     * Сложность: O(log n).
     */
    int binarySearch(const std::vector<int>& arr, int target) const;

    /// @return Количество сравнений в последнем поиске.
    int lastComparisons() const;

private:
    mutable int m_comparisons = 0; ///< Счётчик сравнений.
};
