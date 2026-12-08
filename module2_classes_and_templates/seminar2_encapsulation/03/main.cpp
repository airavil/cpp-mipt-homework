#include <iostream>
#include "n.hpp"
#include "integer.hpp"

int main() 
{
    std::cout << "--- Testing Number ---" << std::endl;

    std::cout << "F(1000) = " << fibonacci(1000) << std::endl;
    
    std::cout << "1000! = " << factorial(1000) << std::endl;

    std::cout << "Is F(1000) even? " << (fibonacci(1000).isEven() ? "Yes" : "No") << std::endl;


    std::cout << "\n--- Testing Integer (Vector) ---" << std::endl;

    Integer a("12345678");
    Integer b = 500;
    std::cout << "a = " << a << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << "a + b = " << a + b << std::endl;
    std::cout << "a * b = " << a * b << std::endl;
    
    Integer fib_a("0"), fib_b("1"), fib_c;
    for (int i = 2; i <= 100; ++i)
    {
        fib_c = fib_a + fib_b;
        fib_a = fib_b;
        fib_b = fib_c;
    }
    std::cout << "Integer F(100) = " << fib_b << std::endl;
}