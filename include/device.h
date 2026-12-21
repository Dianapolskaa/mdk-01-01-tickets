#pragma once

#include <string>

/**
 * @brief Абстрактный класс устройства.
 *
 * Содержит чисто виртуальные методы turnOn()/turnOff() и общий метод status().
 */
class Device {
public:
    explicit Device(std::string name);
    virtual ~Device() = default;

    /// @return Имя устройства.
    const std::string& name() const;

    /// Включить устройство (чисто виртуальный).
    virtual void turnOn() = 0;

    /// Выключить устройство (чисто виртуальный).
    virtual void turnOff() = 0;

    /// @return Текущий статус устройства.
    std::string status() const;

protected:
    bool m_on = false; ///< Состояние: включено/выключено.
private:
    std::string m_name;
};

/**
 * @brief Лампа.
 */
class Lamp : public Device {
public:
    using Device::Device;
    void turnOn() override;
    void turnOff() override;
};

/**
 * @brief Вентилятор.
 */
class Fan : public Device {
public:
    using Device::Device;
    void turnOn() override;
    void turnOff() override;
};
