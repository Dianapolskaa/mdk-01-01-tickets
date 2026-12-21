#include "row_printer.h"

#include <QVariant>
#include <iostream>

void RowPrinter::print(const QVariantList& row) const {
    std::cout << "Row (" << row.size() << " values):" << std::endl;
    for (const QVariant& v : row) {
        std::cout << "  [" << v.typeName() << "] "
                  << v.toString().toStdString() << std::endl;
    }
}

void RowPrinter::printMap(const QVariantMap& map) const {
    std::cout << "Map (" << map.size() << " entries):" << std::endl;
    for (auto it = map.constBegin(); it != map.constEnd(); ++it) {
        std::cout << "  " << it.key().toStdString() << " = ["
                  << it.value().typeName() << "] "
                  << it.value().toString().toStdString() << std::endl;
    }
}
