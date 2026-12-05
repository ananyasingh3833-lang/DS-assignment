#include <iostream>
using namespace std;

// Class Template
template <class T>
class Data
{
private:
    T value;

public:
    void setData(T v)
    {
        value = v;
    }

    void displayData()
    {
        cout << "Stored Value: " << value << endl;
    }
};

int main()
{
    Data<int> d1;
    Data<float> d2;
    Data<string> d3;

    d1.setData(100);
    d2.setData(95.5);
    d3.setData("Computer Science");

    d1.displayData();
    d2.displayData();
    d3.displayData();

    return 0;
}