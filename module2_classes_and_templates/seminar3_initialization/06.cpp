#include <iostream>

class RestrictWrapper 
{
private:
    int& mValue;
    const int minValue;
    const int maxValue;
    int mGets;
    int mSets;

public:
    RestrictWrapper(int& value, int minV, int maxV) 
        : mValue(value), minValue(minV), maxValue(maxV), mGets(0), mSets(0) 
    {
        if (mValue < minValue) mValue = minValue;
        else if (mValue > maxValue) mValue = maxValue;
    }

    int get() 
    {
        mGets++;
        return mValue;
    }

    void set(int val) 
    {
        mSets++;
        if (val < minValue) mValue = minValue;
        else if (val > maxValue) mValue = maxValue;
        else mValue = val;
    }

    int numberOfGets() const { return mGets; }
    int numberOfSets() const { return mSets; }
};

int main() 
{
    int x = 100;
    RestrictWrapper w(x, 0, 300);
    std::cout << w.get() << std::endl;
    w.set(-200);
    std::cout << w.get() << std::endl;
    w.set(300);
    w.set(400);
    w.set(500);
    std::cout << w.get() << std::endl;
    std::cout << w.numberOfGets() << std::endl;
    std::cout << w.numberOfSets() << std::endl;
}