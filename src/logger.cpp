#include "logger.h"

#include <QFile>
#include <QTextStream>

Logger& Logger::getInstance() {
    static Logger instance;
    return instance;
}

void Logger::write(const QString& message) {
    QFile file(QStringLiteral("log.txt"));
    if (!file.open(QIODevice::Append | QIODevice::Text)) {
        return;
    }
    QTextStream out(&file);
    out << message << '\n';
}
