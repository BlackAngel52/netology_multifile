#include "Counter.h"

void Counter::add()
{
    this->count += 1;
}

void Counter::substract()
{
    this->count -= 1;
}

void Counter::check_value()
{
    std::cout << this->count << std::endl;
}

Counter::Counter(int a)
{
    this->count = a;
}

Counter::Counter()
{
    this->count = 1;
}
