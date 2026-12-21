#include "console_view.h"
#include <iostream>

void ConsoleView::show(int value) const {
    std::cout << "Counter value: " << value << std::endl;
}
