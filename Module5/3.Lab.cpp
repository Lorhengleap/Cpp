/*3.Write a program that requests for your StudentID and then reveals your Student Webmail
address. (i.e. StudentID@student.curtin.edu.my). Refer to the sample program output below:
*/
#include <iostream>
using namespace std;
std::string ID;
int main() {
    std::cout << "Enter your StudentID: ";
    cin >> ID;
    cout << "Thank you\n";
    ID.append("@student.curtin.edu.my");
    cout << "Here is your personal Student Webmail Address: " << ID << endl;
    return 0;
}
