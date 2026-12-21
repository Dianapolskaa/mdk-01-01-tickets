#include "figure.h"

#include <iostream>

void Square::draw() const {
    std::cout << "Drawing Square: []" << std::endl;
}

void Circle::draw() const {
    std::cout << "Drawing Circle: ()" << std::endl;
}
