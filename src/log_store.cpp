#include "log_store.h"

#include <QDir>
#include <QStandardPaths>

QString LogStore::logFilePath() const {
    const QString dir = QStandardPaths::writableLocation(
        QStandardPaths::AppDataLocation);

    QDir().mkpath(dir);

    return QDir(dir).filePath(QStringLiteral("app.log"));
}
