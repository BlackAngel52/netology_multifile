#include "Triangle.h"
#include <iostream>

Triangle::Triangle(int a, int b, int c, int A, int B, int C)
    : Figure("Triangle"), a(a), b(b), c(c), A(A), B(B), C(C) {
}

void Triangle::print_info() const
{
    std::cout << name << ":\n";
    std::cout << "Sides: a=" << a << " b=" << b << " c=" << c << "\n";
    std::cout << "Corners: A=" << A << " B=" << B << " C=" << C << "\n\n";
}
