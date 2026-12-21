#include "counter.h"

int Counter::count = 0;

Counter::Counter(int id)
    : m_id(id) {
    ++count;
}

Counter::~Counter() {
    --count;
}

int Counter::id() const {
    return m_id;
}

int Counter::getCount() {
    return count;
}
