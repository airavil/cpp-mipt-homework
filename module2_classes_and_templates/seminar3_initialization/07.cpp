#include <iostream>
#include <string>
#include <stdexcept>
#include <cctype> 

int sumFromString(const std::string& str) 
{
    if (str.length() < 2 || str.front() != '[' || str.back() != ']')
    {
        throw std::invalid_argument("String must be enclosed in square brackets");
    }

    int sum = 0;
    int currentNum = 0;
    bool hasDigits = false;

    for (std::size_t i = 1; i < str.length() - 1; ++i) 
    {
        char c = str[i];
        
        if (std::isdigit(c)) 
        {
            currentNum = currentNum * 10 + (c - '0');
            hasDigits = true;
        } 
        else if (c == ',' || c == ' ') 
        {
            if (hasDigits) 
            {
                sum += currentNum;
                currentNum = 0;
                hasDigits = false;
            }
        } 
        else 
        {
            throw std::invalid_argument("Invalid character in string");
        }
    }
    if (hasDigits) 
    {
        sum += currentNum;
    }

    return sum;
}

int main() 
{
    try 
    {
        std::cout << sumFromString("[10, 20, 30, 40, 50]") << std::endl;
        std::cout << sumFromString("[4, 8, 15, 16, 23, 42]") << std::endl;
        std::cout << sumFromString("[20]") << std::endl;
        std::cout << sumFromString("[]") << std::endl;

        std::cout << sumFromString("10, 20, 30") << std::endl;
    } 
    catch (const std::invalid_argument& e) 
    {
        std::cerr << "Caught exception: " << e.what() << std::endl;
    }
}