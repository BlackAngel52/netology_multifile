#include "EquilateralTriangle.h"

EquilateralTriangle::EquilateralTriangle(int side)
    : Triangle(side, side, side, 60, 60, 60)
{
    if (a != b || b != c || A != 60 || B != 60 || C != 60) {
        std::cout << "Wrong input!";
        name = "Wrong figure";
    }
    else
    {
        name = "Equilateral Triangle";
    }

    
}
