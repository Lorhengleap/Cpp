/*4.Write a program that requests for a number and then displays the entered number to the
screen. Refer to the sample program output below.
*/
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
            for (int i = 0; i < temp.length(); i++)
            {
                char c = temp[i];
                {
                    if (isdigit(c) || temp[0] == '-')
                    {
                        continue;
                    }
                    if (c == '.' && !dotSeen)
                    {
                        dotSeen = true;
                        continue;
                    }
                    throw std::invalid_argument("Invalid character");
                }
            }
            double value = std::stod(temp);
            return value;
        }
            catch (...)
            {
                std::cout << "Error: Please enter a valid number.\n";
            }
    }
}
int main() {
    double num1 = getValidatedDouble("Enter a number: ");
    cout << "The number entered was: " << num1;
    return 0;
}
