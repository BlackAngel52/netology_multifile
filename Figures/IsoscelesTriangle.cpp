#include "IsoscelesTriangle.h"

IsoscelesTriangle::IsoscelesTriangle(int a, int b, int A, int B)
    : Triangle(a, b, a, A, B, A)
{
    if (a != c || A != C) {
        std::cout << "Wrong input!";
        name = "Wrong figure";
    }
    else
    {
        name = "Isosceles Triangle";
    }
    
}
