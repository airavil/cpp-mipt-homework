#include <iostream>
#include "point.hpp"
using std::cout, std::endl;

class Circle
{
private:
    Point center;
    float radius;

public:
    Circle(const Point& center, float radius)
    {
        this->center = center;
        setRadius(radius);
    }

    Circle()
    {
        center = {0, 0};
        radius = 1;
    }

    Circle(const Circle& circle)
    {
        this->center = circle.center;
        this->radius = circle.radius;
    }

    Point getCenter() const { return center; }
    float getRadius() const { return radius; }

    void setCenter(const Point& center) { this->center = center; }

    void setRadius(float radius)
    {
        if (radius < 0)
            this->radius = 0;
        else
            this->radius = radius;
    }

    float area() const
    {
        return 3.14159265358979323846f * radius * radius;
    }

    float distance(const Point& p) const
    {
        float d = center.distance(p) - radius;
        if (d < 0)
            return 0;
        else
            return d;
    }

    bool isColliding(const Circle& c) const
    {
        return center.distance(c.center) <= radius + c.radius;
    }

    void move(const Point& p)
    {
        center = center + p;
    }
};

int main()
{
    Point p = {7, -1};
    Point q = {-4, 2};
    cout << "p = " << p << endl;
    cout << "q = " << q << endl;
    cout << "p + q = " << p + q << endl;

    Circle a({4, 1}, 3);
    Circle b;

    cout << "Circle a: center: " << a.getCenter() << " radius: " << a.getRadius() << endl;
    cout << "Circle b: center: " << b.getCenter() << " radius: " << b.getRadius() << endl;

    cout << "Area of a = " << a.area() << endl;
    cout << "Distance from point p to circle a = " << a.distance(p) << endl;

    cout << "Collisions:" << endl;
    if (a.isColliding(b))
        cout << "Yes, a is colliding b" << endl;
    else
        cout << "No, a isn't colliding b" << endl;

    cout << "Moving b by {1, 1}:" << endl;
    b.move({1, 1});
    if (a.isColliding(b))
        cout << "Yes, a is colliding b" << endl;
    else
        cout << "No, a isn't colliding b" << endl;
}