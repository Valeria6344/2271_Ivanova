#pragma once
#include <iostream>
class contents {
protected:
    double price;
    double fragility;
public:
    contents(double p, double f):
        price(p), fragility(f){
    }
    virtual double delivery_price();
    virtual void addr();
};
double contents::delivery_price() {
    return price * 0.05 + fragility * 10;
}
void contents::addr(){
    std::cout << "&price = " << &price << std::endl;
    std::cout << "&fragility = " << &fragility << std::endl;
}