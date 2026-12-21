#include "memory_storage.h"
#include "order_service.h"

#include <iomanip>
#include <iostream>

int main() {
    MemoryStorage storage;
    OrderService service(storage);

    service.addOrder(100.0);
    service.addOrder(250.5);
    service.addOrder(49.5);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Total amount: " << service.totalAmount() << std::endl;

    return 0;
}
