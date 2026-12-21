#pragma once

#include <QLoggingCategory>

/**
 * @brief Категории логирования.
 */
Q_DECLARE_LOGGING_CATEGORY(logNetwork)
Q_DECLARE_LOGGING_CATEGORY(logDatabase)

/**
 * @brief Имитация сервера, пишущего в две категории логирования.
 */
class Server {
public:
    /// Обработать входящий запрос (пишет в logging.network).
    void handleRequest();

    /// Имитировать ошибку базы данных (пишет в logging.database).
    void databaseError();
};
