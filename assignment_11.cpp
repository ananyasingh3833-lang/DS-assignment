
#include <iostream>
using namespace std;

// Function Template for Swapping
template <class T>
void swapValues(T &a, T &b)
{
    T temp;
    temp = a;
    a = b;
    b = temp;
}

int main()
{
    int empID1 = 101, empID2 = 202;

    cout << "Before Swap: ";
    cout << empID1 << " " << empID2 << endl;

    swapValues(empID1, empID2);

    cout << "After Swap: ";
    cout << empID1 << " " << empID2 << endl;

    return 0;
}