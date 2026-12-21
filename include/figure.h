#pragma once

/**
 * @brief Абстрактная фигура с чисто виртуальным методом draw().
 */
class Figure {
public:
    virtual ~Figure() = default;

    /// Нарисовать фигуру (чисто виртуальный метод).
    virtual void draw() const = 0;
};

/**
 * @brief Квадрат.
 */
class Square : public Figure {
public:
    void draw() const override;
};

/**
 * @brief Круг.
 */
class Circle : public Figure {
public:
    void draw() const override;
};
