/*7.Write a program that calculates the Area of a Trapezium.*/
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
int main(){
cout << "Please enter the following measurements for the Trapezium\n\n";
double width1 = getValidatedDouble("Width1: ");
double width2 = getValidatedDouble("Width2: ");
double height = getValidatedDouble("Height: ");
double area = 0.5*(width1 + width2)*height;
cout << "\nThe Area of The Trapezium is: " << area;
return 0;
}
