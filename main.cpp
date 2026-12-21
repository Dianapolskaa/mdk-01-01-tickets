#include "animal.h"

#include <iostream>
#include <memory>

int main() {
    std::cout << "--- Early binding (object, non-virtual call through base) ---" << std::endl;
    Animal a("Generic");
    a.speak();                       // Animal::speak — раннее связывание

    std::cout << "--- Late binding (pointer to base) ---" << std::endl;
    std::unique_ptr<Animal> d = std::make_unique<Dog>("Rex");
    std::unique_ptr<Animal> c = std::make_unique<Cat>("Murka");
    d->speak();                      // Dog::speak — позднее связывание
    c->speak();                      // Cat::speak — позднее связывание

    std::cout << "--- Direct object calls ---" << std::endl;
    Dog d2("Bars");
    d2.speak();                      // Dog::speak
    Cat c2("Vasya");
    c2.speak();                      // Cat::speak

    return 0;
}
