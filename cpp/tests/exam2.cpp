#include <iostream>
using namespace std;

class Circle
{
private:
    double radius;
    const double PI = 3.14159;

public:
    Circle()
    {
        radius = 1;
    }
    Circle(double newradius)
    {
        radius = newradius;
    }
    double getRadius() const
    {
        return radius;
    }
    void setRadius(double newradius)
    {
        radius = newradius;
    }
    double getArea() const
    {
        return PI * radius * radius;
    }

    double getPerimeter() const
    {
        return 2 * PI * radius;
    }
};

int main()
{
    Circle circle1;
    circle1.setRadius(5);
    Circle circle2(10);

    cout << "Circle 1 Radius: " << circle1.getRadius() << endl
         << "Circle 1 Area: " << circle1.getArea() << endl
         << "Circle 1 Perimeter: " << circle1.getPerimeter() << endl;

    cout << "\nCircle 2 Radius: " << circle2.getRadius() << endl
         << "Circle 2 Area: " << circle2.getArea() << endl
         << "Circle 2 Perimeter: " << circle2.getPerimeter() << endl;

    return 0;
}