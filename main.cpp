#include "logger.h"

#include <QString>
#include <iostream>

int main() {
    Logger& a = Logger::getInstance();
    Logger& b = Logger::getInstance();

    std::cout << "Same instance: " << (&a == &b ? "yes" : "no") << std::endl;

    a.write(QStringLiteral("Hello from Logger (instance A)"));
    b.write(QStringLiteral("Hello from Logger (instance B)"));

    return 0;
}
