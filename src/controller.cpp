#include "controller.h"
#include "counter_model.h"
#include "console_view.h"

Controller::Controller(CounterModel& model, ConsoleView& view)
    : m_model(model), m_view(view) {}

void Controller::handleCommand(const QString& cmd) {
    if (cmd == QLatin1String("inc")) {
        m_model.increment();
    }
    m_view.show(m_model.value());
}
