#include "counter_model.h"

void CounterModel::increment() {
    ++m_value;
}

int CounterModel::value() const {
    return m_value;
}
