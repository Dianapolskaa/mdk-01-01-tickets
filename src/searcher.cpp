#include "searcher.h"

int Searcher::linearSearch(const std::vector<int>& arr, int target) const {
    m_comparisons = 0;
    for (std::size_t i = 0; i < arr.size(); ++i) {
        ++m_comparisons;
        if (arr[i] == target) {
            return static_cast<int>(i);
        }
    }
    return -1;
}

int Searcher::binarySearch(const std::vector<int>& arr, int target) const {
    m_comparisons = 0;
    int left = 0;
    int right = static_cast<int>(arr.size()) - 1;

    while (left <= right) {
        const int mid = left + (right - left) / 2;
        ++m_comparisons;
        if (arr[mid] == target) {
            return mid;
        }
        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

int Searcher::lastComparisons() const {
    return m_comparisons;
}
