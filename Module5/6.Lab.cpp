/*6.Create a program that calculates the Perimeter of a Square.*/
#include <cmath>
#include <iostream>
using namespace std;
double getValidatedDouble(const std::string &prompt)
{
    std::string temp;

    while (true)
    {
        std::cout << prompt;
        std::getline(std::cin, temp);
        try
        {
            bool dotSeen = false;
            for (char c : temp)
            {
                if (isdigit(c))
                    continue;
                if (c == '.' && !dotSeen)
                {
                    dotSeen = true;
                    continue;
                }
                throw std::invalid_argument("Invalid character");
            }
            double value = std::stod(temp);
            if (value > 0)
                return value;
            std::cout << "Error: Value must be greater than 0.\n";
        }
        catch (...)
        {
            std::cout << "Error: Please enter a valid number.\n";
        }
    }
}
int main() {
    double side = getValidatedDouble("Enter a side: ");
    double perimeter = side*4;
    cout << "The perimeter of this square is " << perimeter;
    return 0;
}
