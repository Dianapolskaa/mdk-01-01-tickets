#include "counter.h"

#include <iostream>

int main() {
    std::cout << "Before any objects: " << Counter::getCount() << std::endl;

    Counter c1(1);
    std::cout << "After c1: " << Counter::getCount() << std::endl;

    {
        Counter c2(2);
        Counter c3(3);
        std::cout << "Inside inner scope (c2, c3): " << Counter::getCount() << std::endl;
    }

    std::cout << "After inner scope: " << Counter::getCount() << std::endl;

    return 0;
}
