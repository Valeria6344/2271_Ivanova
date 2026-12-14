#include "package.hpp"
int main() {   
    package s(10, 8, 5, 2, 1000, 3);
    package *h = new package(10, 8, 5, 2, 1000, 3);
    std::cout << "&s = " << &s << std::endl;
    s.addr();
    std::cout << "h = " << h << std::endl;
    h->addr();
    std::cout << "sizeof(package) = " << sizeof(package) << std::endl;
    box *pb = h;
    extbox *pe = h;
    contents *pc = h;
    std::cout << "pb = " << pb << std::endl;
    std::cout << "pe = " << pe << std::endl;
    std::cout << "pc = " << pc << std::endl;
    std::cout << "delivery_price = " << pc->delivery_price() << std::endl;
    delete h;
    return 0;
}