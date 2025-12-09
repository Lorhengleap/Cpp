//5. Read the radius of a circle and calculate its area and circumference.
#include <iostream>
#include <cmath>
#include <numbers>
#define _USE_MATH_DEFINES
double radius;
const double pi = M_PI;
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
double radius = getValidatedDouble("Enter the radius of the circle: ");
double area = pow(radius, 2) * pi;
double circumference = 2 * pi * radius;
cout << "The area of this circle is " << area << " and the circumference of this circle is " << circumference;
return 0;
}