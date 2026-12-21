#pragma once

#include <string>

/**
 * @brief Базовый класс животного.
 */
class Animal {
public:
    explicit Animal(std::string name);
    virtual ~Animal() = default;

    /// @return Имя животного.
    const std::string& name() const;

    /**
     * @brief Издать звук.
     *
     * Виртуальный метод — наследники переопределяют его.
     */
    virtual void speak() const;

private:
    std::string m_name;
};

/**
 * @brief Собака.
 */
class Dog : public Animal {
public:
    using Animal::Animal;
    void speak() const override;
};

/**
 * @brief Кошка.
 */
class Cat : public Animal {
public:
    using Animal::Animal;
    void speak() const override;
};
