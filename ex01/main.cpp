#include <iostream>
#include "iter.hpp"

void printInt(int x)
{
    std::cout << x << " ";
}

void printFloat(float x)
{
    std::cout << x << " ";
}

template <typename T>
void printGeneric(T x)
{
    std::cout << x << " ";
}

int main()
{
    int arrInt[] = {1, 2, 3, 4, 5};
    float arrFloat[] = {1.1f, 2.2f, 3.3f};

    std::cout << "Int array: ";
    iter(arrInt, 5, printInt);
    std::cout << std::endl;

    std::cout << "Float array: ";
    iter(arrFloat, 3, printFloat);
    std::cout << std::endl;

    std::cout << "Generic print (template): ";
    iter(arrInt, 5, printGeneric<int>);
    std::cout << std::endl;

    return 0;
}
