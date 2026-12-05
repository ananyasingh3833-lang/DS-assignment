#include <iostream>
using namespace std;

// Function Template
template <class T>
T findLarger(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    int marks1 = 85, marks2 = 92;
    float price1 = 199.5, price2 = 149.9;
    double sensor1 = 25.67, sensor2 = 28.45;

    cout << "Larger Marks: "
         << findLarger(marks1, marks2) << endl;

    cout << "Larger Price: "
         << findLarger(price1, price2) << endl;

    cout << "Larger Sensor Reading: "
         << findLarger(sensor1, sensor2) << endl;

    return 0;
}