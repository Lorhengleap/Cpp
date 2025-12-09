// 3. Display the sum of two numbers entered by the user.
#include <iostream>
double num1, num2;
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
int main()
{
    double num1 = getValidatedDouble("Enter the first number: ");
    double num2 = getValidatedDouble("Enter the second number: ");
    double sum = num1 + num2;
    std::cout << "The sum of " << num1 << " and " << num2 << " is " << sum << std::endl;
    return 0;
}
