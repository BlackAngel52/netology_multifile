#include "Rectangle.h"
#include <iostream>

Rectangle::Rectangle(int a, int b)
    : Quadrilateral(a, b, a, b, 90, 90, 90, 90)
{

    if (A != 90 || B != 90 || C != 90 || D != 90) {
        std::cout << "Wrong input!";
        name = "Wrong figure";
    }
    else
    {
        name = "Rectangle";
    }
    
}
