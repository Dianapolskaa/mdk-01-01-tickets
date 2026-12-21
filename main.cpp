#include "dir_scanner.h"

#include <QCoreApplication>
#include <QDir>
#include <QStringList>
#include <iostream>

int main(int argc, char* argv[]) {
    QCoreApplication app(argc, argv);

    DirScanner scanner;
    const QStringList files = scanner.listFiles(QDir::currentPath());

    std::cout << "Files in current directory (" << files.size() << "):" << std::endl;
    for (const QString& f : files) {
        std::cout << "  " << f.toStdString() << std::endl;
    }

    const QString outPath = QStringLiteral("files_list.txt");
    const bool ok = scanner.saveList(outPath);
    std::cout << "Saved to " << outPath.toStdString() << ": "
              << (ok ? "yes" : "no") << std::endl;

    return 0;
}
