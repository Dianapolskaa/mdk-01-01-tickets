#include "searcher.h"

#include <iostream>
#include <numeric>
#include <vector>

int main() {
    constexpr int kSize = 100000;
    std::vector<int> data(kSize);
    std::iota(data.begin(), data.end(), 0);  // 0, 1, 2, ..., 99999

    const int target = 98765;

    Searcher s;

    const int linIdx = s.linearSearch(data, target);
    const int linCmp = s.lastComparisons();

    const int binIdx = s.binarySearch(data, target);
    const int binCmp = s.lastComparisons();

    std::cout << "Target: " << target << std::endl;
    std::cout << "Linear: index=" << linIdx << ", comparisons=" << linCmp << std::endl;
    std::cout << "Binary: index=" << binIdx << ", comparisons=" << binCmp << std::endl;

    return 0;
}
