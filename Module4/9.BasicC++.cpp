//9. Take the base and height of a triangle and calculate its area
#include <iostream>
double base, height;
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
    double base = getValidatedDouble("Enter the base of the triangle: ");
    double height = getValidatedDouble("Enter the height of the triangle: ");
    double area = 0.5 * base * height;
    std::cout << "The area of the triangle with base " << base << " and height " << height << " is " << area << std::endl;
    return 0;
}