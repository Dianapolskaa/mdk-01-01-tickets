#include "row_printer.h"

#include <QCoreApplication>
#include <QString>
#include <QVariant>
#include <QVariantList>
#include <QVariantMap>
#include <iostream>

int main(int argc, char* argv[]) {
    QCoreApplication app(argc, argv);

    // Смешанный список: int, QString, double, bool
    const QVariantList row = {
        QVariant(42),
        QVariant(QStringLiteral("Alice")),
        QVariant(3.14),
        QVariant(true)
    };

    // Тот же набор в виде карты (ключ -> значение)
    const QVariantMap map = {
        {QStringLiteral("id"),   QVariant(42)},
        {QStringLiteral("name"), QVariant(QStringLiteral("Alice"))},
        {QStringLiteral("pi"),   QVariant(3.14)},
        {QStringLiteral("active"), QVariant(true)}
    };

    RowPrinter printer;
    printer.print(row);
    printer.printMap(map);

    return 0;
}
