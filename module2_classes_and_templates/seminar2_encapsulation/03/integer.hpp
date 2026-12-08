#pragma once
#include <vector>
#include <string>
#include <iostream>

class Integer 
{
private:
    std::vector<unsigned char> digits;

    void trimZeros();

public:
    Integer();
    Integer(const std::string& str);
    Integer(int a);

    Integer operator+(const Integer& other) const;
    Integer& operator+=(const Integer& other);
    
    Integer operator*(const Integer& other) const;
    Integer& operator*=(const Integer& other);

    bool isEven() const;

    friend std::ostream& operator<<(std::ostream& stream, const Integer& num);
};