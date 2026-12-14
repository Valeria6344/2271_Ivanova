#include "extbox.hpp"
#include <vector>
#include <algorithm>
bool svolume(box *a, box *b) {
    return a->volume() < b->volume();
}
int main() {
    std::vector<box*> v;
    v.push_back(new box(3, 3, 3));
    v.push_back(new extbox(10, 8, 5, 2));
    v.push_back(new box(10, 8, 5));
    v.push_back(new extbox(12, 10, 8, 2));
    v.push_back(new box(6, 4, 3));
    v.push_back(new extbox(6, 6, 6, 1));
    v.push_back(new box(2, 2, 2));
    v.push_back(new extbox(9, 7, 5, 1));
    std::sort(v.begin(), v.end(), svolume);
    for(int i = 0; i < v.size(); i++) {
        std::cout << "volume = " << v[i]->volume() << std::endl;
        v[i]->print();
    }
    for (int i = 0; i < v.size(); i++) {
        delete v[i];
    }
    return 0;
}