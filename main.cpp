#include "app_config.h"

#include <QCoreApplication>
#include <QString>
#include <QVariant>
#include <iostream>

int main(int argc, char* argv[]) {
    QCoreApplication app(argc, argv);

    AppConfig config(QStringLiteral("EPK"), QStringLiteral("Bilet21"));

    // Сохраняем имя пользователя и счётчик запусков
    config.save(QStringLiteral("user/name"), QStringLiteral("Diana"));
    const int previousRuns = config.load(QStringLiteral("app/runs"), 0).toInt();
    config.save(QStringLiteral("app/runs"), previousRuns + 1);

    // Читаем обратно
    const QString name = config.load(QStringLiteral("user/name"),
                                     QStringLiteral("Guest")).toString();
    const int runs = config.load(QStringLiteral("app/runs"), 0).toInt();

    std::cout << "User name: " << name.toStdString() << std::endl;
    std::cout << "Runs: " << runs << std::endl;

    return 0;
}
