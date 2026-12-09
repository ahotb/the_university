#include <iostream>
using namespace std;

bool isSorted(const int list[], int size)
{
    for (int i = 0; i < size - 1; i++)
        if (list[i] > list[i + 1])
            return false;
    return true;
}

int main()
{
    const int MAX_SIZE = 80;
    cout << "Enter the size of the list: ";
    int size;
    cin >> size;
    int list[MAX_SIZE];

    for (int i = 0; i < size; i++)
    {
        cout << "Enter the list: ";
        cin >> list[i];
    }
    if (isSorted(list, size))
    {
        cout << "The list is already sorted" << endl;
    }
    else
    {
        cout << "The list is not sorted" << endl;
    }
    return 0;
}

// bool isReverse(const int list1[], const int list2[], int size)
// {
//     for (int i = 0; i < size; i++)
//         if (list1[i] != list2[size - 1 - i])
//             return false;
//     return true;
// }