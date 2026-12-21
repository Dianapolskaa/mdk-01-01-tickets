#include "counter.h"

#include <iostream>

Counter::Counter(QObject* parent)
    : QObject(parent) {}

void Counter::increment() {
    ++m_value;
    emit valueChanged(m_value);
}

int Counter::value() const {
    return m_value;
}

void Counter::onValueChanged(int newValue) {
    std::cout << "Value changed: " << newValue << std::endl;
}
