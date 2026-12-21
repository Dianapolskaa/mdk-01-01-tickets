#include "server.h"

#include <QCoreApplication>
#include <QLoggingCategory>

int main(int argc, char* argv[]) {
    QCoreApplication app(argc, argv);

    // Включаем только категорию logging.network, остальные отключаем
    QLoggingCategory::setFilterRules(QStringLiteral(
        "logging.network.debug=true\n"
        "logging.network.info=true\n"
        "logging.network.warning=true\n"
        "logging.network.critical=true\n"
        "logging.database.debug=false\n"
        "logging.database.info=false\n"
        "logging.database.warning=false\n"
        "logging.database.critical=false"));

    Server server;
    server.handleRequest();
    server.databaseError();

    return 0;
}
