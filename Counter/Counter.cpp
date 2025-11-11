
#include <iostream>
#include "Counter.h"

int main()
{
    char symbol{};
    int init_value{};
    std::cout << "Do you want to set the initial counter value? y/n: ";
    std::cin >> symbol;

    Counter test;
    if (symbol == 'y' || symbol == 'Y')
    {
        std::cout << "Enter initial value: " << std::endl;
        std::cin >> init_value;
        test = Counter(init_value);
    }



    while (symbol != 'x')
    {
        std::cout << "Enter command ('+', '-', '=' or 'x': ";
        std::cin >> symbol;
        //std::cout << std::endl;
        switch (symbol)
        {
        case '+':
            test.add();
            break;
        case '-':
            test.substract();
            break;
        case '=':
            test.check_value();
            break;
        case 'x':
            std::cout << "Goodbye!" << std::endl;
            break;
        default:
            std::cout << "Wrong input!" << std::endl;
            break;
        }
    }

    return 0;
}


