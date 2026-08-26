#include <iostream>
#include <vector>
#include <utility>

void process(std::vector<int> &v)
{
    std::cout << "lvalue overload: deep copy/reference\n";
}

void process(std::vector<int> &&v)
{
    std::cout << "rvalue overload: resource stolen via move\n";
}

int main()
{
    std::vector<int> data = {1, 2, 3, 4, 5};

    process(data);            // Calls lvalue overload
    process(std::move(data)); // Casts 'data' to rvalue -> calls rvalue overload
}


