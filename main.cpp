#include "text_converter.h"

#include <QString>
#include <iostream>
#include <string>

int main() {
    TextConverter conv;

    const QString original = QStringLiteral("Привет, C++!");

    const std::string asStd = conv.toStd(original);
    const QString backToQt = conv.fromStd(asStd);

    std::cout << "QString -> std::string: " << asStd << std::endl;
    std::cout << "std::string -> QString: "
              << backToQt.toStdString() << std::endl;

    return 0;
}
