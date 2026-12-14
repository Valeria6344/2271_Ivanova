#include "package.hpp"
#include <vector>
#include <typeinfo>
int main() {
    std::vector<box*> v;
    v.push_back(new box(10, 8, 5));
    v.push_back(new extbox(10, 8, 5, 2));
    v.push_back(new package(10, 8, 5, 2, 1000, 3));
    v.push_back(new box(3, 3, 3));
    v.push_back(new package(12, 10, 8, 2, 500, 5));
    v.push_back(new extbox(6, 6, 6, 1));
    v.push_back(new box(2, 2, 2));
    int nbox = 0;
    int next = 0;
    int npack = 0;
    for(int i = 0; i < v.size(); i++) {
        if(typeid(*v[i]) == typeid(box)) {
            nbox++;
        } else if (typeid(*v[i]) == typeid(extbox)) {
            next++;
        } else if (typeid(*v[i]) == typeid(package)) {
            npack++;
        }
    }
    std::cout << "box: " << nbox << std::endl;
    std::cout << "extbox: " << next << std::endl;
    std::cout << "package: " << npack << std::endl;
    for (int i = 0; i < v.size(); i++) {
        delete v[i];
    }
    return 0;
}