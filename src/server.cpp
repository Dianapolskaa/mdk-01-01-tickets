#include "server.h"

Q_LOGGING_CATEGORY(logNetwork, "logging.network")
Q_LOGGING_CATEGORY(logDatabase, "logging.database")

void Server::handleRequest() {
    qCInfo(logNetwork) << "Received request";
}

void Server::databaseError() {
    qCWarning(logDatabase) << "Database connection failed";
}
