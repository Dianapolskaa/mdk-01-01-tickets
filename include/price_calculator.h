#pragma once

/**
 * @brief Калькулятор стоимости заказа.
 *
 * Результат рефакторинга «плохого» кода: магические числа вынесены в
 * именованные константы, вычисления разбиты на осмысленные методы.
 */
class PriceCalculator {
public:
    /// Базовая ставка (множитель к цене).
    static constexpr double kBaseRate = 0.87;

    /// Коэффициент сервисного сбора за единицу времени.
    static constexpr double kServiceRate = 0.05;

    /// Фиксированная скидка/вычет.
    static constexpr double kFixedDiscount = 100.0;

    /**
     * @brief Базовая цена с учётом ставки.
     * @param price Исходная цена.
     * @param quantity Количество.
     * @return Цена с учётом ставки.
     */
    double netPrice(double price, double quantity) const;

    /**
     * @brief Сервисный сбор за время.
     * @param netPrice Базовая цена (результат netPrice()).
     * @param time Время (в единицах).
     * @return Сумма сервисного сбора.
     */
    double serviceFee(double netPrice, int time) const;

    /**
     * @brief Итоговая стоимость заказа.
     * @param price Исходная цена.
     * @param quantity Количество.
     * @param time Время.
     * @return Итоговая сумма.
     */
    double calculate(double price, double quantity, int time) const;
};
