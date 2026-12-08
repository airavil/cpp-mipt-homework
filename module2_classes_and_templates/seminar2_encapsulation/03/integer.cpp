#include "integer.hpp"
#include <iomanip>

Integer::Integer() 
{
    digits.push_back(0);
}

Integer::Integer(int a) 
{
    if (a == 0) 
    {
        digits.push_back(0);
        return;
    }
    while (a > 0) 
    {
        digits.push_back(a % 100);
        a /= 100;
    }
}

Integer::Integer(const std::string& str) 
{
    if (str.empty()) 
    {
        digits.push_back(0);
        return;
    }
    for (int i = str.size() - 1; i >= 0; i -= 2) 
    {
        int val = str[i] - '0';
        if (i - 1 >= 0) 
        {
            val += (str[i - 1] - '0') * 10;
        }
        digits.push_back(val);
    }
    trimZeros();
}

void Integer::trimZeros() 
{
    while (digits.size() > 1 && digits.back() == 0) 
    {
        digits.pop_back();
    }
}

Integer Integer::operator+(const Integer& other) const 
{
    Integer res;
    res.digits.assign(std::max(digits.size(), other.digits.size()) + 1, 0);

    int carry = 0;
    for (std::size_t i = 0; i < res.digits.size(); ++i) 
    {
        int sum = carry;
        if (i < digits.size())       sum += digits[i];
        if (i < other.digits.size()) sum += other.digits[i];
        
        res.digits[i] = sum % 100;
        carry = sum / 100;
    }
    res.trimZeros();
    return res;
}

Integer& Integer::operator+=(const Integer& other) 
{
    *this = *this + other;
    return *this;
}

Integer Integer::operator*(const Integer& other) const 
{
    Integer res;
    res.digits.assign(digits.size() + other.digits.size(), 0);

    for (std::size_t i = 0; i < digits.size(); ++i) 
    {
        int carry = 0;
        for (std::size_t j = 0; j < other.digits.size(); ++j) 
        {
            int product = digits[i] * other.digits[j] + res.digits[i + j] + carry;
            res.digits[i + j] = product % 100;
            carry = product / 100;
        }
        std::size_t k = i + other.digits.size();
        while (carry > 0 && k < res.digits.size()) 
        {
            int sum = res.digits[k] + carry;
            res.digits[k] = sum % 100;
            carry = sum / 100;
            ++k;
        }
    }
    res.trimZeros();
    return res;
}

Integer& Integer::operator*=(const Integer& other) 
{
    *this = *this * other;
    return *this;
}

bool Integer::isEven() const 
{
    return digits[0] % 2 == 0;
}

std::ostream& operator<<(std::ostream& stream, const Integer& num) 
{
    stream << static_cast<int>(num.digits.back());
    for (int i = num.digits.size() - 2; i >= 0; --i) 
    {
        stream << std::setfill('0') << std::setw(2) << static_cast<int>(num.digits[i]);
    }
    return stream;
}