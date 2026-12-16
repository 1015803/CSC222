#include "Fraction.h"
using namespace std;

Fraction::Fraction() {
    numerator = 0;
    denominator = 1;
}

Fraction::Fraction(int n, int d) {
    numerator = n;
    denominator = d;
}
Fraction::Fraction(string s) {
    size_t slash = s.find('/');
    numerator = stoi(s.substr(0, slash));
    denominator = stoi(s.substr(slash + 1));
}
