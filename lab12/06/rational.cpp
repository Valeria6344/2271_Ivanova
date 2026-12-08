#include <iostream>
#include "rational.hpp"
rational::rational() {
    nom = 0;
    denom = 1;
}
rational::rational(long long n) {
    nom = n;
    denom = 1;
}
rational::rational(long long n, unsigned long long d) {
    nom = n;
    denom = d;
}
rational::rational(const rational& r) {
    nom = r.nom;
    denom = r.denom;
}
void rational::print() {
    std::cout << nom << "/" << denom << std::endl;
}