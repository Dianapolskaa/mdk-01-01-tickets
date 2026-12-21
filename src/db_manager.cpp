#include "db_manager.h"

#include <QSqlDatabase>
#include <QSqlError>
#include <QSqlQuery>
#include <QVariant>
#include <iostream>

bool DBManager::connect(const QString& dbName) {
    QSqlDatabase db = QSqlDatabase::addDatabase(QStringLiteral("QSQLITE"));
    db.setDatabaseName(dbName);
    if (!db.open()) {
        std::cerr << "DB open error: " << db.lastError().text().toStdString() << std::endl;
        return false;
    }
    return true;
}

bool DBManager::createTable() {
    QSqlQuery query;
    const bool ok = query.exec(
        QStringLiteral("CREATE TABLE IF NOT EXISTS users ("
                       "id INTEGER PRIMARY KEY, "
                       "name TEXT NOT NULL)"));
    if (!ok) {
        std::cerr << "createTable error: " << query.lastError().text().toStdString() << std::endl;
    }
    return ok;
}

bool DBManager::insert(int id, const QString& name) {
    QSqlQuery query;
    query.prepare(QStringLiteral("INSERT INTO users (id, name) VALUES (:id, :name)"));
    query.bindValue(QStringLiteral(":id"), id);
    query.bindValue(QStringLiteral(":name"), name);
    const bool ok = query.exec();
    if (!ok) {
        std::cerr << "insert error: " << query.lastError().text().toStdString() << std::endl;
    }
    
    return ok;
}
DBManager::~DBManager() {
    const QString name = QSqlDatabase::database().connectionName();
    {
        QSqlDatabase db = QSqlDatabase::database(name, false);
        if (db.isOpen()) {
            db.close();
        }
    }
    QSqlDatabase::removeDatabase(name);
}
