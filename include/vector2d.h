#pragma once

#include <iosfwd>

/**
 * @brief Двумерный вектор с перегруженными операторами.
 *
 * Поддерживает сложение, вычитание, сравнение на равенство и вывод в поток.
 */
class Vector2D {
public:
    /**
     * @param x Координата X.
     * @param y Координата Y.
     */
    Vector2D(double x = 0.0, double y = 0.0);

    /// @return Координата X.
    double x() const;

    /// @return Координата Y.
    double y() const;

    /**
     * @brief Оператор сложения.
     */
    Vector2D operator+(const Vector2D& other) const;

    /**
     * @brief Оператор вычитания.
     */
    Vector2D operator-(const Vector2D& other) const;

    /**
     * @brief Оператор сравнения на равенство.
     */
    bool operator==(const Vector2D& other) const;

    /**
     * @brief Оператор сравнения на неравенство (через ==).
     */
    bool operator!=(const Vector2D& other) const;

    /**
     * @brief Оператор вывода в поток.
     */
    friend std::ostream& operator<<(std::ostream& os, const Vector2D& v);

private:
    double m_x; ///< Координата X.
    double m_y; ///< Координата Y.
};
