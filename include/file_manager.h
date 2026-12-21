#pragma once

#include <QString>

/**
 * @brief Класс-обёртка для работы с текстовыми файлами.
 *
 * Инкапсулирует операции чтения, записи и проверки существования файла.
 * Упрощает замену способа хранения данных (файл, БД, сеть) в будущем.
 */
class FileManager {
public:
    /**
     * @brief Записать строку в файл (перезаписывает содержимое).
     * @param path Путь к файлу.
     * @param data Строка для записи.
     * @return true при успехе, false при ошибке открытия/записи.
     */
    bool write(const QString& path, const QString& data) const;

    /**
     * @brief Прочитать содержимое файла как строку.
     * @param path Путь к файлу.
     * @return Содержимое файла или пустая строка при ошибке.
     */
    QString read(const QString& path) const;

    /**
     * @brief Проверить существование файла.
     * @param path Путь к файлу.
     * @return true, если файл существует.
     */
    bool exists(const QString& path) const;
};
