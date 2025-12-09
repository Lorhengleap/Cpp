/*8.Write a program that calculates the Average of 2 test marks entered.*/
#include <iostream>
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
int main()
{
double Test1 = getValidatedDouble("Enter Test1 Mark: ");
double Test2 = getValidatedDouble("Enter Test2 Mark: ");
double Average = (Test1 + Test2)/2;
std::cout << "the average marks for Test1 and Test2 marks: " << Average;
    return 0;
}