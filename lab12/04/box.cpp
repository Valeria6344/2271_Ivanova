#include <iostream>
#include "box.hpp"

int box::count = 0;

box::box(double l, double w, double h)
    : length(l), width(w), height(h) {
    count++;
}

void box::printAddresses() {
    std::cout << "length: " << &length << std::endl;
    std::cout << "width: " << &width << std::endl;
    std::cout << "height: " << &height << std::endl;
    std::cout << "count: " << &count << std::endl;
}