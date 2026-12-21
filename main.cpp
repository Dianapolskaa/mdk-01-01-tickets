#include "log_store.h"

#include <QCoreApplication>
#include <QDateTime>
#include <QFile>
#include <QIODevice>
#include <QString>
#include <QTextStream>
#include <iostream>

int main(int argc, char* argv[]) {
    QCoreApplication app(argc, argv);
    QCoreApplication::setOrganizationName(QStringLiteral("EPK"));
    QCoreApplication::setApplicationName(QStringLiteral("Bilet23"));

    const LogStore store;
    const QString path = store.logFilePath();

    QFile file(path);
    if (file.open(QIODevice::Append | QIODevice::Text)) {
        QTextStream out(&file);
        out << "Log entry at " << QDateTime::currentDateTime().toString(Qt::ISODate) << '\n';
    }

    std::cout << "Log file: " << path.toStdString() << std::endl;
    return 0;
}
