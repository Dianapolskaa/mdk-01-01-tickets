#pragma once

#include <string>

/**
 * @brief Абстрактный базовый класс фигуры.
 *
 * Содержит имя фигуры и чисто виртуальную функцию вычисления площади.
 * Виртуальный деструктор необходим для корректного удаления наследников
 * через указатель на базовый класс (иначе — срез/неопределённое поведение).
 */
class Shape {
public:
    /**
     * @param name Имя фигуры.
     */
    explicit Shape(std::string name);

    /// Виртуальный деструктор.
    virtual ~Shape() = default;

    /// @return Имя фигуры.
    const std::string& name() const;

    /// @return Площадь фигуры (чисто виртуальная).
    virtual double area() const = 0;

private:
    std::string m_name; ///< Имя фигуры.
};

/**
 * @brief Круг.
 */
class Circle : public Shape {
public:
    /**
     * @param radius Радиус круга.
     */
    explicit Circle(double radius);

    double area() const override;

private:
    double m_radius; ///< Радиус.
};

/**
 * @brief Прямоугольник.
 */
class Rectangle : public Shape {
public:
    /**
     * @param width Ширина.
     * @param height Высота.
     */
    Rectangle(double width, double height);

    double area() const override;

private:
    double m_width;  ///< Ширина.
    double m_height; ///< Высота.
};
