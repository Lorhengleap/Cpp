/*12.Write a program by modifying the solution for Question 8 (Calculates the Average of two test
marks). The program will first determine which test mark is higher, before calculating and
displaying the average of these two test marks.*/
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
            if(value > 100){
                cout << "Test mark cannot be more than 100.\n";
                throw std::invalid_argument("Invalid character");
            }
            if (value > 0)
                return value;
            std::cout << "Error: Value must be greater than 0.\n";
        }
        catch (...)
        {
            std::cout << "Error: Please enter a valid test mark.\n";
        }
    }
}
int main(){
    double Test1 = getValidatedDouble("Enter Test1 Mark: ");
    double Test2 = getValidatedDouble("Enter Test2 Mark: ");
    (Test1 > Test2) ? cout << "Test1 has a higher mark than Test2.\n" : (Test1 == Test2) ? cout << "Both tests have the same mark.\n" : cout <<
    "Test2 has a higher mark than Test1.\n";
    double Average = (Test1 + Test2)/2;
    std::cout << "the average marks for Test1 and Test2 marks: " << Average;
}
