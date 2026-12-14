#include <iostream>
using namespace std;

class Rectangle
{
private:
    double width, height;

public:
    Rectangle()
    {
        width = 1;
        height = 1;
    }
    Rectangle(double newwidth, double newheight)
    {
        width = newwidth;
        height = newheight;
    }
    double getwidth() const
    {
        return width;
    }
    void setwidth(double newwidth)
    {
        width = newwidth;
    }
    double getheight() const
    {
        return height;
    }
    void setheight(double newheight)
    {
        width = newheight;
    }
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

    
    cout << "rectangle 1 " << endl;
    cout << "Widht :" << rectangle1.getwidth() << endl;
    cout << "Height :" << rectangle1.getheight() << endl;
    cout << "Area: " << rectangle1.getArea() << endl;
    cout << "Perimeter: " << rectangle1.getPerimeter() << endl;

    cout << "\nrectangle 2 " << endl;
    cout << "Widht :" << rectangle2.getwidth() << endl;
    cout << "Height :" << rectangle2.getheight() << endl;
    cout << "Area: " << rectangle2.getArea() << endl;
    cout << "Perimeter: " << rectangle2.getPerimeter() << endl;

    return 0;
}