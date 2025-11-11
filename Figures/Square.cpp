#include "Square.h"
#include <iostream>

Square::Square(int side)
    : Quadrilateral(side, side, side, side, 90, 90, 90, 90)
{
    if (a != b || b != c || c != d) {
        std::cout << "Wrong input!";
        name = "Wrong figure";
    }
    else
    {
        name = "Square";
    }

}
