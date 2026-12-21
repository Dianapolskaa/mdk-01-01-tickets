#include "circle.h"
#include "point.h"

#include <iostream>

int main() {
    const Circle c{Point{0.0, 0.0}, 5.0};

    const Point inside{3.0, 4.0};     // на границе (3^2 + 4^2 = 25)
    const Point outside{6.0, 0.0};    // снаружи
    const Point center{0.0, 0.0};     // в центре

    std::cout << "inside (3,4): " << (c.contains(inside) ? "yes" : "no") << std::endl;
    std::cout << "outside (6,0): " << (c.contains(outside) ? "yes" : "no") << std::endl;
    std::cout << "center (0,0): " << (c.contains(center) ? "yes" : "no") << std::endl;

    return 0;
}
