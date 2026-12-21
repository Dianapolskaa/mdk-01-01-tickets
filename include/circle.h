#pragma once

#include "point.h"

/**
 * @brief Окружность с центром и радиусом.
 */
class Circle {
public:
    /**
     * @param center Центр окружности.
     * @param radius Радиус.
     */
    Circle(Point center, double radius);

    /**
     * @brief Проверить, лежит ли точка внутри окружности (включая границу).
     * @param p Точка.
     * @return true, если точка внутри или на границе.
     */
    bool contains(const Point& p) const;

private:
    Point m_center;   ///< Центр.
    double m_radius;  ///< Радиус.
};
