#include "io.h"
#include <iostream>

int readNumber()
{
    int number{};
    std::cout << "Enter the number and press Enter:";
    std::cin >> number;

    return number;
}

void writeAnswer(int answer)
{
    std::cout << "Your answer is: " << answer << '\n';
}