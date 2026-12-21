#include "counter.h"

#include <QCoreApplication>

int main(int argc, char* argv[]) {
    QCoreApplication app(argc, argv);

    Counter counter;
    QObject::connect(&counter, &Counter::valueChanged,
                     &counter, &Counter::onValueChanged);

    counter.increment();
    counter.increment();
    counter.increment();

    return 0;
}
