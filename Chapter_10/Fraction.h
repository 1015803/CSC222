#ifndef FRACTION_H
#define FRACTION_H

#include <string>
using namespace std;

struct Fraction {
    int numerator;
    int denominator;
    Fraction(string s);
    Fraction();
    Fraction(int n, int d);
    string to_string() const;
    int gcd(int a, int b);




};

#endif
