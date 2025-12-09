// 9.Write a program that determines if the number entered by the user is an odd or even number.
#include <iostream>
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
            std::cout << "Error: Please enter a valid integer.\n";
        }
    }
}

int main()
{
    int number = getValidatedInteger("Enter a number: ");
    int r = number % 2;
    r == 0 ? std::cout << number << " is an even number." : std::cout << number << " is an odd number.";                                                                        
    return 0;
}