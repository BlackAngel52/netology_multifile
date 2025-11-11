#include "math.h"
#include <iostream>

int main()
{
    int x{};
    int y{};
    int choise{};
    std::cout << "Enter first num: ";
    std::cin >> x;
    std::cout << std::endl;
    std::cout << "Enter second num: ";
    std::cin >> y;
    std::cout << std::endl;
    std::cout << "Choose the operation: (1 - addition, 2 - substraction, 3 - multiplication, 4 - division, 5 - pow) ";
    std::cin >> choise;
    std::cout << std::endl;
    std::cout << "Result = " << math_operation(x, y, choise);
}

