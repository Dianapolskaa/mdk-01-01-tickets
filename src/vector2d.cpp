#include "vector2d.h"

#include <cmath>
#include <ostream>

Vector2D::Vector2D(double x, double y)
    : m_x(x), m_y(y) {}

double Vector2D::x() const {
    return m_x;
}

double Vector2D::y() const {
    return m_y;
}

Vector2D Vector2D::operator+(const Vector2D& other) const {
    return Vector2D(m_x + other.m_x, m_y + other.m_y);
}

Vector2D Vector2D::operator-(const Vector2D& other) const {
    return Vector2D(m_x - other.m_x, m_y - other.m_y);
}

bool Vector2D::operator==(const Vector2D& other) const {
    constexpr double kEps = 1e-9;
    return std::fabs(m_x - other.m_x) < kEps &&
           std::fabs(m_y - other.m_y) < kEps;
}

bool Vector2D::operator!=(const Vector2D& other) const {
    return !(*this == other);
}

std::ostream& operator<<(std::ostream& os, const Vector2D& v) {
    os << "(" << v.m_x << ", " << v.m_y << ")";
    return os;
}
