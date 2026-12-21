#pragma once

#include <QString>

/**
 * @brief Хранилище логов в стандартном каталоге приложения.
 *
 * Использует QStandardPaths для определения каталога данных приложения
 * и QDir::mkpath для создания каталога при необходимости.
 */
class LogStore {
public:
    /**
     * @brief Построить путь к файлу app.log в AppDataLocation.
     *
     * При необходимости создаёт каталог через QDir::mkpath().
     * @return Полный путь к файлу лога.
     */
    QString logFilePath() const;
};
