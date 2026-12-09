#include <iostream>
#include <string>
#include <vector>

int main() 
{
    int* p1 = new int(123);
    std::cout << *p1 << std::endl;

    std::string* p2 = new std::string("Cats and Dogs");
    std::cout << *p2 << std::endl;

    int* p3 = new int[5]{10, 20, 30, 40, 50};
    for (int i = 0; i < 5; ++i)
        std::cout << p3[i] << " ";
    std::cout << std::endl;

    std::vector<int>* p4 = new std::vector<int>{10, 20, 30, 40, 50};
    for (int v : *p4)
        std::cout << v << " ";
    std::cout << std::endl;

    std::string* p5 = new std::string[3]{"Cat", "Dog", "Mouse"};
    for (int i = 0; i < 3; ++i)
        std::cout << p5[i] << " ";
    std::cout << std::endl;

    delete p1;
    delete p2;
    delete[] p3;
    delete p4;
    delete[] p5;
}