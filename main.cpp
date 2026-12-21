#include "counter_model.h"
#include "console_view.h"
#include "controller.h"

#include <QString>

int main() {
    CounterModel model;
    ConsoleView view;
    Controller controller(model, view);

    controller.handleCommand(QStringLiteral("inc"));
    controller.handleCommand(QStringLiteral("inc"));

    return 0;
}
