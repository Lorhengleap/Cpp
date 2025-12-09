// 2. Create a program that outputs your name and age.
#include <iostream>
int Age;
std::string name;
std::string getname(const std::string &prompt)
{
    std::string s;
    bool hasletter = false;
    while (true)
    {
        std::cout << prompt;
        std::getline(std::cin, s);
        for (char c : s)
        {
            if (isalpha(c))
            {
                hasletter = true;
                break;
            }
        }
        if(hasletter)
        {
            return s;
        }
        if(!hasletter)
        {
            std::cout << "Name must contain at least one letter\n";
        }
    }
}
int getValidatedInteger(const std::string &prompt)
{
    std::string temp;
    while (true)
    {
        std::cout << prompt;
        std::getline(std::cin, temp);
        try
        {
            for (char c : temp)
            {
                if (!isdigit(c))
                {
                    throw std::invalid_argument("Invalid character");
                }
            }
            int value = std::stoi(temp);
            if (value > 0)
                return value;
            std::cout << "Error: Value must be greater than 0.\n";
        }
        catch (...)
        {
            std::cout << "Error: Please enter a valid age.\n";
        }
    }
}
int main()
{
    Age = getValidatedInteger("Please Enter your age: ");
    std::string name = getname("Please enter your name: ");
    std::cout << "Your name is " << name << " and you are " << Age << " years old";
    return 0;
}
