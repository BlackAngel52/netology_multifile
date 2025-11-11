#pragma once
#include <string>

class Figure
{
protected:
    std::string name;

public:
    Figure(const std::string& name);
    virtual ~Figure() = default;
    virtual void print_info() const = 0;
};

