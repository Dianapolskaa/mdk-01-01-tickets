#include "device.h"

#include <iostream>
#include <utility>

Device::Device(std::string name)
    : m_name(std::move(name)) {}

const std::string& Device::name() const {
    return m_name;
}

std::string Device::status() const {
    return m_name + ": " + (m_on ? "ON" : "OFF");
}

void Lamp::turnOn() {
    m_on = true;
    std::cout << status() << " (light)" << std::endl;
}

void Lamp::turnOff() {
    m_on = false;
    std::cout << status() << std::endl;
}

void Fan::turnOn() {
    m_on = true;
    std::cout << status() << " (spinning)" << std::endl;
}

void Fan::turnOff() {
    m_on = false;
    std::cout << status() << std::endl;
}
