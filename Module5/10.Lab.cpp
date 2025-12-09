/*10.Create a program that requests for the user’s age and determine if he/she can vote. (In
Malaysia, age limit to become a voter is 18 years old and above)*/
#include <iostream>
using namespace std;
int getValidatedInteger(const std::string &prompt)
{
    std::string temp;
    while (true)
    {
        std::cout << prompt;
        std::getline(std::cin, temp);
        try
        {
            for (size_t i = 0; i < temp.length(); i++)
            {
                char c = temp[i];
                {
                    if (isdigit(c) || temp[0] == '-')
                    {
                        continue;
                    }
                    throw std::invalid_argument("Invalid character");
                }
            }
            int value = std::stoi(temp);
            if(value <= 0){
                cout << "How are you not born yet? \n";
            }
            if(value > 0){
            return value;
            }
        }
        catch (...)
        {
            std::cout << "Error: Please enter a valid integer.\n";
        }
    }
}
int main(){
    int age = getValidatedInteger("Please Enter Your age: ");
    age>=18 ? cout << "You are eligible to vote!" : cout << "You are not old enough to vote!";
    return 0;
}