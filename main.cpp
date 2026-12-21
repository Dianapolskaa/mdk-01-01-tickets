#include "control_panel.h"

#include <QApplication>

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);

    ControlPanel panel;
    panel.resize(300, 200);
    panel.show();

    return app.exec();
}
