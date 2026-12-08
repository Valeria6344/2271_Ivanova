#include <iostream>
#include "rational.hpp"
int main() {
    rational r1;
    rational r2 = 3;
    rational r3(-2, 5);
    rational r4 = r3;
    std::cout << "r1 = ";
    r1.print();
    std::cout << "r2 = ";
    r2.print();
    std::cout << "r3 = ";
    r3.print();
    std::cout << "r4 = ";
    r4.print();
    return 0;
}
