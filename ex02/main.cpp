#include <iostream>
#include "Array.hpp"

int main()
{
    std::cout << "===== BASIC CONSTRUCTION =====\n";

    Array<int> a(5);

    for (unsigned int i = 0; i < a.size(); i++)
        a[i] = i * 10;

    for (unsigned int i = 0; i < a.size(); i++)
        std::cout << a[i] << " ";
    std::cout << "\n\n";

    std::cout << "===== COPY CONSTRUCTOR =====\n";

    Array<int> b(a);

    b[0] = 999;

    std::cout << "a[0] = " << a[0] << " (should NOT be 999)\n";
    std::cout << "b[0] = " << b[0] << "\n\n";

    std::cout << "===== ASSIGNMENT OPERATOR =====\n";

    Array<int> c;
    c = a;

    c[1] = 555;

    std::cout << "a[1] = " << a[1] << " (should NOT be 555)\n";
    std::cout << "c[1] = " << c[1] << "\n\n";

    std::cout << "===== CONST CORRECTNESS TEST =====\n";

    const Array<int> d(a);

    std::cout << "d[2] = " << d[2] << "\n";

    std::cout << "\n===== BOUNDS CHECK TEST =====\n";

    try
    {
        std::cout << a[100] << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n===== EMPTY ARRAY =====\n";

    Array<int> empty;

    std::cout << "size = " << empty.size() << "\n";

    try
    {
        empty[0] = 10;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception caught on empty array: " << e.what() << std::endl;
    }

    return 0;
}
