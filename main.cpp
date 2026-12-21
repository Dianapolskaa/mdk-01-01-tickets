#include "settings_dialog.h"

#include <QApplication>
#include <iostream>

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);

    SettingsDialog dialog;
    if (dialog.exec() == QDialog::Accepted) {
        std::cout << "User name: " << dialog.userName().toStdString() << std::endl;
    } else {
        std::cout << "Cancelled" << std::endl;
    }

    return 0;
}
