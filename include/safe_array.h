#pragma once

#include <cstddef>

/**
 * @brief Безопасный динамический массив целых чисел с проверкой границ.
 *
 * При выходе индекса за пределы допустимого диапазона метод at() бросает
 * исключение std::out_of_range.
 */
class SafeArray {
public:
    /**
     * @brief Создать массив заданного размера, заполненный нулями.
     * @param size Количество элементов.
     */
    explicit SafeArray(std::size_t size);

    /// Освободить память.
    ~SafeArray();

    SafeArray(const SafeArray&) = delete;
    SafeArray& operator=(const SafeArray&) = delete;

    /**
     * @brief Получить элемент по индексу с проверкой границ.
     * @param index Индекс элемента.
     * @return Значение элемента.
     * @throws std::out_of_range Если индекс вне диапазона [0, size).
     */
    int at(int index) const;

    /**
     * @brief Установить значение элемента по индексу с проверкой границ.
     * @param index Индекс элемента.
     * @param value Новое значение.
     * @throws std::out_of_range Если индекс вне диапазона [0, size).
     */
    void set(int index, int value);

    /// @return Количество элементов.
    std::size_t size() const;

private:
    int* m_data = nullptr;  ///< Динамический массив.
    std::size_t m_size = 0; ///< Количество элементов.

    /// Проверить индекс, бросить std::out_of_range при ошибке.
    void checkIndex(int index) const;
};
