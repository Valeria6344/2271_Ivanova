class rational {
    long long nom;
    unsigned long long denom;

public:
    rational();
    rational(long long n);
    rational(long long n, unsigned long long d);
    rational(const rational& r);

    void print();
};