/*11.Create a program that requests for two numbers and then displays the difference of the two
numbers. (Reminder: Difference is always a positive value)*/
#include <iostream>
using namespace std;
double getValidatedDouble(const std::string &prompt)
{
    std::string temp;
    while (true)
    {
        std::cout << prompt;
        std::getline(std::cin, temp);
        int r = temp.length();
        try
        {
            bool dotSeen = false;
            for (int i = 0; i < r; i++)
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
int main()
{
    double number1 = getValidatedDouble("Please Enter Your First Number: ");
    double number2 = getValidatedDouble("Please Enter Your Second Number: ");
    double difference = abs(number1 - number2);
    cout << "The difference between "  << number1 << " and " << number2 << " is " << difference;
    return 0;
}