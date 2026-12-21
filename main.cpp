#include "file_manager.h"

#include <QString>
#include <iostream>

int main() {
    FileManager fm;
    const QString path = QStringLiteral("example.txt");
    const QString text = QStringLiteral("Hello, FileManager!");

    if (!fm.write(path, text)) {
        std::cerr << "Failed to write file" << std::endl;
        return 1;
    }

    std::cout << "exists: " << (fm.exists(path) ? "yes" : "no") << std::endl;

    const QString content = fm.read(path);
    std::cout << "read: " << content.toStdString() << std::endl;

    return 0;
}
