#include <iostream>
using namespace std;

class Rectangle
{
private:
    double width;
    double height;

public:
    // No-arg constructor
    Rectangle()
    {
        width = 1;
        height = 1;
    }

    // Parameterized constructor
    Rectangle(double newWidth, double newHeight)
    {
        width = newWidth;
        height = newHeight;
    }

    // Accessor and mutator functions for width
    double getWidth() const
    {
        return width;
    }

    void setWidth(double newWidth)
    {
        width = newWidth;
    }

    // Accessor and mutator functions for height
    double getHeight() const
    {
        return height;
    }

    void setHeight(double newHeight)
    {
        height = newHeight;
    }

    // Area and perimeter functions
    double getArea() const
    {
        return width * height;
    }

    double getPerimeter() const
    {
        return 2 * (width + height);
    }
};

int main()
{
    Rectangle rectangle1(4, 40);
    Rectangle rectangle2(3.5, 35.9);

    cout << "Rectangle 1:" << endl;
    cout << "Width: " << rectangle1.getWidth() << endl;
    cout << "Height: " << rectangle1.getHeight() << endl;
    cout << "Area: " << rectangle1.getArea() << endl;
    cout << "Perimeter: " << rectangle1.getPerimeter() << endl;

    cout << "\nRectangle 2:" << endl;
    cout << "Width: " << rectangle2.getWidth() << endl;
    cout << "Height: " << rectangle2.getHeight() << endl;
    cout << "Area: " << rectangle2.getArea() << endl;
    cout << "Perimeter: " << rectangle2.getPerimeter() << endl;

    return 0;
}