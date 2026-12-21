#pragma once

#include <QString>

/**
 * @brief Логгер, реализованный по паттерну Singleton (Одиночка).
 *
 * Гарантирует существование единственного экземпляра класса и предоставляет
 * глобальную точку доступа к нему. Конструктор приватный, копирование и
 * присваивание запрещены.
 */
class Logger {
public:
    /**
     * @brief Получить единственный экземпляр логгера.
     * @return Ссылка на статический экземпляр.
     *
     * Потокобезопасная инициализация гарантирована стандартом C++11
     * (static local variable).
     */
    static Logger& getInstance();

    /**
     * @brief Записать строку в файл log.txt.
     * @param message Сообщение для записи (добавляется перевод строки).
     */
    void write(const QString& message);

    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;

private:
    /// Приватный конструктор — запрещает создание извне.
    Logger() = default;

    /// Деструктор.
    ~Logger() = default;
};
