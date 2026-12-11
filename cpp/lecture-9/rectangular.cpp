#include <iostream>
using namespace std;

class rectangular
{
public:
  double height, width;

  rectangular()
  {
    height = 1;
    width = 1;
  }

  rectangular(double newlenght, double newwidth)
  {
    height = newlenght;
    width = newwidth;
  }

  double getArea()
  {
    return height * width;
  }

  double getPermeter()
  {
    return 2 * (height + width);
  }
};

int main()
{
  rectangular rectangular1(5, 6);

  cout << "The area of the rectangular of " << rectangular1.getArea() << endl;
  cout << "The area of the rectangular of " << rectangular1.getPermeter() << endl;

  return 0;
}