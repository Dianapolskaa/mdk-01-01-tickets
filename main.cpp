#include "safe_array.h"

#include <iostream>
#include <stdexcept>

int main() {
    SafeArray arr(5);
    arr.set(0, 10);
    arr.set(4, 50);

    std::cout << "arr.at(0) = " << arr.at(0) << std::endl;
    std::cout << "arr.at(4) = " << arr.at(4) << std::endl;

    try {
        std::cout << "arr.at(10) = " << arr.at(10) << std::endl;
    } catch (const std::out_of_range& e) {
        std::cerr << "Caught std::out_of_range: " << e.what() << std::endl;
    }

    try {
        arr.at(-1);
    } catch (const std::out_of_range& e) {
        std::cerr << "Caught std::out_of_range: " << e.what() << std::endl;
    }

    return 0;
}
