#include "Quadrilateral.h"
#include <iostream>

Quadrilateral::Quadrilateral(int a, int b, int c, int d, int A, int B, int C, int D)
    : Figure("Quadrilateral"), a(a), b(b), c(c), d(d), A(A), B(B), C(C), D(D) {
}

void Quadrilateral::print_info() const
{
    std::cout << name << ":\n";
    std::cout << "Sides: a=" << a << " b=" << b << " c=" << c << " d=" << d << "\n";
    std::cout << "Corners: A=" << A << " B=" << B << " C=" << C << " D=" << D << "\n\n";
}
