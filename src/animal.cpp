#include "animal.h"

#include <iostream>
#include <utility>

Animal::Animal(std::string name)
    : m_name(std::move(name)) {}

const std::string& Animal::name() const {
    return m_name;
}

void Animal::speak() const {
    std::cout << m_name << ": (silence)" << std::endl;
}

void Dog::speak() const {
    std::cout << name() << ": Woof!" << std::endl;
}

void Cat::speak() const {
    std::cout << name() << ": Meow!" << std::endl;
}
