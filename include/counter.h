#pragma once

/**
 * @brief Класс-счётчик с общим статическим полем count.
 *
 * Конструктор увеличивает count, деструктор уменьшает. Статический метод
 * getCount() возвращает текущее количество живых объектов.
 */
class Counter {
public:
    /**
     * @brief Конструктор — увеличивает общий счётчик.
     * @param id Идентификатор объекта.
     */
    explicit Counter(int id);

    /// Деструктор — уменьшает общий счётчик.
    ~Counter();

    Counter(const Counter&) = delete;
    Counter& operator=(const Counter&) = delete;

    /// @return Идентификатор объекта.
    int id() const;

    /// @return Количество живых объектов класса.
    static int getCount();

private:
    int m_id;                       ///< Идентификатор экземпляра.
    static int count;               ///< Общее количество живых объектов.
};
