/*5.Create a program by modifying the solution from Question 4 to display the entered number and
the squared value of the number as seen in the sample program output given below:*/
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
    double squared = pow(num1,2);
    cout << "The square of " << num1 << " is " << squared;
    return 0;
}
