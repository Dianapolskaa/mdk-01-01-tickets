#pragma once

#include <QString>

/**
 * @brief Класс-обёртка над СУБД SQLite через Qt SQL.
 *
 * Демонстрирует подключение к БД, создание таблицы и вставку записей.
 */
class DBManager {
public:
    /**
     * @brief Подключиться к базе данных SQLite.
     * @param dbName Имя файла базы данных (или ":memory:").
     * @return true при успешном подключении.
     */
    bool connect(const QString& dbName);

    /**
     * @brief Создать таблицу users (id INTEGER PRIMARY KEY, name TEXT).
     * @return true при успехе.
     */
    bool createTable();

    /**
     * @brief Вставить запись в таблицу users.
     * @param id Идентификатор.
     * @param name Имя.
     * @return true при успехе.
     */
    bool insert(int id, const QString& name);
    ~DBManager();
};
