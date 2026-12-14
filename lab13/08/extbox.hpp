#pragma once
#include "box.hpp"
class extbox : public box {
private:
    double thickness;
public:
    extbox(double l, double w, double h, double thinck): 
        box(l, w, h), thickness(thinck){
    }
    double volume();
    void addr();
    void print(); 
};
double extbox::volume() {
    return (length - 2*thickness)*(width- 2*thickness)*(height - 2*thickness);
}
void extbox::addr(){
    box::addr();
    std::cout << "&thick = " << &thickness << std::endl;
}
void extbox::print(){
    box::print();
    std::cout << "thick = " << thickness << std::endl; 
}
