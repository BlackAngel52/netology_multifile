#include "Parallelogram.h"
#include <iostream>

Parallelogram::Parallelogram(int a, int b, int A, int B)
    : Quadrilateral(a, b, a, b, A, B, A, B)
{
    if (a != c || b != d || A != C || B != D) {
        std::cout << "Wrong input!";
        name = "Wrong figure";
    }
    else
    {
        name = "Parallelogram";
    }

}
