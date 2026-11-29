#include <iostream>
using namespace std;

// int signOf(int x)
// {
// return x < 0 ? -1 : (x > 0 ? 1 : 0);
// }

int signOf(int x)
{
    if(x < 0){
        return -1;
    }
    else if (x > 0){
        return 1;
    }else
    {
        return 0;
    }
}


void printLarger(int x, int y)
{
    if (x > y){
        cout << x << endl;
    }else{
        cout << y << endl;
    }

}


int main(){
   
    printLarger(50, 40);
    return 0;
}