#ifndef FRACTION_H
#define FRACTION_H

#include <string>
using namespace std;

struct Fraction {
    int numerator;
    int denominator;

    Fraction();
    Fraction(int n, int d);
};

#endif
