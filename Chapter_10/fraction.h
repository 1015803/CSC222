#ifndef FRACTION_H
#define FRACTION_H
#include <string>
using namespace std;
int gcd(int a,int b);
struct Fraction {
    int numerator,denominator;
    Fraction(int n=0,int d=1);
    Fraction(string s);
    string to_string();
    bool operator==(Fraction f);
    bool operator!=(Fraction f);
    bool operator<(Fraction f);
    bool operator>(Fraction f);
    bool operator<=(Fraction f);
    bool operator>=(Fraction f);
};
Fraction operator+(Fraction a,Fraction b);
Fraction operator-(Fraction a,Fraction b);
Fraction operator*(Fraction a,Fraction b);
Fraction operator/(Fraction a,Fraction b);

#endif
