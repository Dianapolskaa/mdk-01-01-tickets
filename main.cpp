#include "figure.h"

#include <iostream>
#include <memory>
#include <vector>

int main() {
    std::vector<std::unique_ptr<Figure>> figures;
    figures.push_back(std::make_unique<Square>());
    figures.push_back(std::make_unique<Circle>());
    figures.push_back(std::make_unique<Square>());
    figures.push_back(std::make_unique<Circle>());

    for (const auto& fig : figures) {
        fig->draw();
    }

    return 0;
}
