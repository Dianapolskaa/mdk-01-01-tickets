#include "dir_scanner.h"

#include <QDir>
#include <QFile>
#include <QIODevice>
#include <QTextStream>

QStringList DirScanner::listFiles(const QString& dirPath) const {
    QDir dir(dirPath);
    const QStringList entries = dir.entryList(
        QDir::Files | QDir::NoDotAndDotDot, QDir::Name);
    m_lastList = entries;
    return entries;
}

bool DirScanner::saveList(const QString& outPath) const {
    QFile file(outPath);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        return false;
    }
    QTextStream out(&file);
    for (const QString& name : m_lastList) {
        out << name << '\n';
    }
    return true;
}
