#include "shape.h"

#include <cmath>
#include <utility>

Shape::Shape(std::string name)
    : m_name(std::move(name)) {}

const std::string& Shape::name() const {
    return m_name;
}

Circle::Circle(double radius)
    : Shape("Circle"), m_radius(radius) {}

double Circle::area() const {
    constexpr double kPi = 3.14159265358979323846;
    return kPi * m_radius * m_radius;
}

Rectangle::Rectangle(double width, double height)
    : Shape("Rectangle"), m_width(width), m_height(height) {}

double Rectangle::area() const {
    return m_width * m_height;
}
