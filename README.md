# the_university

g++ main.cpp -o app
للتحويل الملف وبعدها يكون ملف قابل للتشغيل 
طريقة التشغيل 
./واسم الملف


#include <iostream>
#include <cmath>

using namespace std;

const int SIZE = 3;

bool isMarkovMatrix(const double matrix[][SIZE])
{
    for (int colm = 0; colm < SIZE; colm++)
    {
        double sum = 0.0;
        for (int row = 0; row < SIZE; row++)
        {
            if (matrix[row][colm] <= 0)
            {
                return false;
            }
            sum += matrix[row][colm];
        }
       if (fabs(sum - 1.0) > 1e-9) {
            return false;
        }
    }
    return true;
}

int main()
{
    double matrix[SIZE][SIZE];

    cout << "Enter a 3-by-3 matrix row by row:" << endl;
    for (int row = 0; row < SIZE; row++)
    {
        for (int colm = 0; colm < SIZE; colm++)
        {
            cin >> matrix[row][colm];
        }
    }

    if (isMarkovMatrix(matrix))
    {
        cout << "It is a Markov matrix" << endl;
    }
    else
    {
        cout << "It is not a Markov matrix" << endl;
    }

    return 0;
}

// if (fabs(sum - 1.0) > 1e-9) {
//             return false;
//         }