#include "safe_array.h"

#include <stdexcept>
#include <string>

SafeArray::SafeArray(std::size_t size)
    : m_data(new int[size]()), m_size(size) {}

SafeArray::~SafeArray() {
    delete[] m_data;
}

void SafeArray::checkIndex(int index) const {
    if (index < 0 || static_cast<std::size_t>(index) >= m_size) {
        throw std::out_of_range("SafeArray: index " + std::to_string(index) +
                                " out of range [0, " + std::to_string(m_size) + ")");
    }
}

int SafeArray::at(int index) const {
    checkIndex(index);
    return m_data[index];
}

void SafeArray::set(int index, int value) {
    checkIndex(index);
    m_data[index] = value;
}

std::size_t SafeArray::size() const {
    return m_size;
}
