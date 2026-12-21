#include "circle.h"

Circle::Circle(Point center, double radius)
    : m_center(center), m_radius(radius) {}

bool Circle::contains(const Point& p) const {
    const double dx = p.x - m_center.x;
    const double dy = p.y - m_center.y;
    return dx * dx + dy * dy <= m_radius * m_radius;
}
