#include <iostream>
void printInfo(const std::string &name, const int &age);
int main()
{
    // <:>const parameter = parameter that is effectively read-only
    //                     conveys intent & code is more secure
    //                     useful for pointers and references
 
    std::string name = "Bro";
    int age = 21;
 
    printInfo(name, age);
 
    return 0;
}
void printInfo(const std::string &name, const int &age){
    //name = "";  // it will show here if i comment out this name and Age and 
    //age = 0;    // redeclare their values to another thing.
    std::cout << name << '\n';
    std::cout << age << '\n';
}

