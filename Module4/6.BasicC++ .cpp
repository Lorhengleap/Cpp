// 6. Input a character and display its ASCII value.
#include <iostream>
std::string inputChar;
char Character;
int main()
{
    while (true)
    {
        std::cout << "Enter a character: ";
        std::cin >> inputChar;
        if (inputChar.length() > 1)
        {
            std::cout << "Error: Please enter only 1 character.\n";
        }
        else
        {
            break;
        }
    }
    int asciiValue = inputChar[0];
    std::cout << "The ASCII value of '" << inputChar << "' is " << asciiValue << std::endl;
    return 0;
}