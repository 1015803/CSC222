#include "Fraction.h"

int gcd(int a,int b) {
    while (b!=0) {
        int remainder=a%b;
        a=b;
        b=remainder;
    }
    return a;
}

Fraction::Fraction(int n,int d) {
    int g=gcd(n,d);
    numerator=n/g;
    denominator=d/g;
}

Fraction::Fraction(string s) {
    numerator=stoi(s);
    denominator=1;

    if (s.find('/')!=string::npos) {
        denominator=stoi(s.substr(s.find('/')+1));
    }

    int g=gcd(numerator,denominator);
    numerator/=g;
    denominator/=g;
}

string Fraction::to_string() {
    if (denominator==1) {
        return std::to_string(numerator);
    }
    return std::to_string(numerator)+"/"+std::to_string(denominator);
}

bool Fraction::operator==(Fraction f) {
    return numerator==f.numerator&&denominator==f.denominator;
}

bool Fraction::operator!=(Fraction f) {
    return numerator!=f.numerator||denominator!=f.denominator;
}

bool Fraction::operator<(Fraction f) {
    return numerator*f.denominator<f.numerator*denominator;
}

bool Fraction::operator>(Fraction f) {
    return numerator*f.denominator>f.numerator*denominator;
}

bool Fraction::operator<=(Fraction f) {
    return numerator*f.denominator<=f.numerator*denominator;
}

bool Fraction::operator>=(Fraction f) {
    return numerator*f.denominator>=f.numerator*denominator;
}

Fraction operator+(Fraction a,Fraction b) {
    return Fraction(a.numerator*b.denominator+b.numerator*a.denominator,a.denominator*b.denominator);
}

Fraction operator-(Fraction a,Fraction b) {
    return Fraction(a.numerator*b.denominator-b.numerator*a.denominator,a.denominator*b.denominator);
}

Fraction operator*(Fraction a,Fraction b) {
    return Fraction(a.numerator*b.numerator,a.denominator*b.denominator);
}

Fraction operator/(Fraction a,Fraction b) {
    return Fraction(a.numerator*b.denominator,a.denominator*b.numerator);
}
