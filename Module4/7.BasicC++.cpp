//7. Read two integers and swap their values.
#include <iostream>
#include <algorithm>
#include <ctime>
#include <random>
int getValidatedInteger(const std::string &prompt)
{
    std::string temp;
    while (true)
    {
        std::cout << prompt;
        std::getline(std::cin, temp);
        try
        {
            for (size_t i = 0; i < temp.length(); i++)
            {
                char c = temp[i];
                {
                    if (isdigit(c) || temp[0] == '-')
                    {
                        continue;
                    }
                    throw std::invalid_argument("Invalid character");
                }
            }
            int value = std::stoi(temp);
            return value;
        }
            catch (...)
            {
                std::cout << "Error: Please enter a valid number.\n";
            }
    }
}

int main()
{
    int num1 = getValidatedInteger("Enter the first integer: ");
    int num2 = getValidatedInteger("Enter the second integer: ");
    int num[]={num1, num2};
    num1 = num[1];
    num2 = num[0];
    std::cout << "After swapping, the first integer is: " << num1 << std::endl;
    std::cout << "After swapping, the second integer is: " << num2 << std::endl;
    return 0;
}