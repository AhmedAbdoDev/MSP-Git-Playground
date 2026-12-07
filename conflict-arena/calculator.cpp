#include <iostream>

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int main()
{
    std::cout << "MSP Calculator | 10 + 5 = " << add(10, 5) << std::endl;
    std::cout << "MSP Calculator | 10 - 5 = " << subtract(10, 5) << std::endl;
    return 0;
}
