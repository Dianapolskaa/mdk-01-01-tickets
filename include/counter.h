#pragma once

#include <QObject>

/**
 * @brief Счётчик с сигналом об изменении значения и слотом-обработчиком.
 *
 * Демонстрирует механизм сигналов и слотов Qt.
 */
class Counter : public QObject {
    Q_OBJECT
public:
    explicit Counter(QObject* parent = nullptr);

    /**
     * @brief Увеличить значение и испустить сигнал valueChanged().
     */
    void increment();

    /// @return Текущее значение.
    int value() const;

signals:
    /**
     * @brief Сигнал, испускаемый при изменении значения.
     * @param newValue Новое значение счётчика.
     */
    void valueChanged(int newValue);

public slots:
    /**
     * @brief Слот-обработчик изменения значения — выводит его в консоль.
     * @param newValue Новое значение.
     */
    void onValueChanged(int newValue);

private:
    int m_value = 0;
};
