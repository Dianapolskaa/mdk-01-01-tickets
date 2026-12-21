#include "db_manager.h"

#include <QCoreApplication>
#include <iostream>

int main(int argc, char* argv[]) {
    QCoreApplication app(argc, argv);

    DBManager db;
    if (!db.connect(QStringLiteral("example.db"))) {
        return 1;
    }
    if (!db.createTable()) {
        return 1;
    }
    db.insert(1, QStringLiteral("Alice"));
    db.insert(2, QStringLiteral("Bob"));

    std::cout << "Done: table created, 2 rows inserted." << std::endl;
    return 0;
}
