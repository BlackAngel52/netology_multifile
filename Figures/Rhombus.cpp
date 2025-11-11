#include "Rhombus.h"
#include <iostream>

Rhombus::Rhombus(int side, int A, int B)
    : Quadrilateral(side, side, side, side, A, B, A, B)
{

    if (a != b || b != c || c != d) {
        std::cout << "Wrong input!";
        name = "Wrong figure";
    }
    else if (A != C || B != D)
    {
        std::cout << "Wrong input!";
        name = "Wrong figure";
    }
    else
    {
        name = "Rhombus";
    }

}
