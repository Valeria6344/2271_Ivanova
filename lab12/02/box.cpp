#include "box.hpp"
double box::volume() {
    return length * width * height;
}
double box::surface() {
    return 2 * (length * width + length * height + width * height);
}