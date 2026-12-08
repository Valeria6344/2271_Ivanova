#include <iostream>

int main() {
    int a = 10;
    int b = 20;
    int* x = &a;
    int* y = &b;

    std::cout << "Before x = y:" << std::endl;
    std::cout << "a = " << a << ", b = " << b << std::endl;
    x = y;
    std::cout << "\nAfter x = y:" << std::endl;
    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "*x = " << *x << ", *y = " << *y << std::endl;
    x = &a;
    y = &b;

    std::cout << "\nBefore *x = *y:" << std::endl;
    std::cout << "a = " << a << ", b = " << b << std::endl;
    *x = *y;
    std::cout << "\nAfter *x = *y:" << std::endl;
    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "*x = " << *x << ", *y = " << *y << std::endl;

    return 0;
}
