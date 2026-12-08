#include <iostream>
#include "box.hpp"

int main() {
    box* heapBox = new box(10, 8, 5);

    static box staticBox(5, 7, 12);

    box stackBox(3, 4, 6);

    std::cout << "Heap object:" << std::endl;
    heapBox->printAddresses();

    std::cout << "\nStatic object:" << std::endl;
    staticBox.printAddresses();

    std::cout << "\nStack object:" << std::endl;
    stackBox.printAddresses();

    delete heapBox;

    return 0;
}
