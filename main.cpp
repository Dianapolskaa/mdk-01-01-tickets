#include "vector2d.h"

#include <iostream>

int main() {
    const Vector2D a(1.0, 2.0);
    const Vector2D b(3.0, 4.0);
    const Vector2D c(1.0, 2.0);

    const Vector2D sum = a + b;
    const Vector2D diff = b - a;

    std::cout << "a = " << a << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << "a + b = " << sum << std::endl;
    std::cout << "b - a = " << diff << std::endl;
    std::cout << "a == c: " << (a == c ? "true" : "false") << std::endl;
    std::cout << "a == b: " << (a == b ? "true" : "false") << std::endl;
    std::cout << "a != b: " << (a != b ? "true" : "false") << std::endl;

    return 0;
}
