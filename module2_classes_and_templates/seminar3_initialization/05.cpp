#include <iostream>
#include <string>
#include <new>

int main() 
{
    std::string s1 = "Cat";
    std::cout << s1 << std::endl;

    std::string* s2 = new std::string("Dog");
    std::cout << *s2 << std::endl;
    delete s2;
}