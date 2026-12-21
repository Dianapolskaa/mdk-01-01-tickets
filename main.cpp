#include "device.h"

#include <iostream>
#include <memory>
#include <vector>

int main() {
    // Device d("X"); // Ошибка компиляции: нельзя создать объект абстрактного класса
    // (чисто виртуальные методы turnOn/turnOff не реализованы)

    std::vector<std::unique_ptr<Device>> devices;
    devices.push_back(std::make_unique<Lamp>("Lamp1"));
    devices.push_back(std::make_unique<Fan>("Fan1"));

    for (auto& dev : devices) {
        dev->turnOn();
    }
    for (auto& dev : devices) {
        dev->turnOff();
    }

    return 0;
}
