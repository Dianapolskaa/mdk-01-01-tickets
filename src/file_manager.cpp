#include "file_manager.h"

#include <QFile>
#include <QIODevice>
#include <QTextStream>

bool FileManager::write(const QString& path, const QString& data) const {
    QFile file(path);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        return false;
    }
    QTextStream out(&file);
    out << data;
    return true;
}

QString FileManager::read(const QString& path) const {
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        return {};
    }
    QTextStream in(&file);
    return in.readAll();
}

bool FileManager::exists(const QString& path) const {
    return QFile::exists(path);
}
