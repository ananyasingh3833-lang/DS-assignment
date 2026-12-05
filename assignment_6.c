#include <iostream>
using namespace std;

class Employee
{
public:
    int empid;
    string name;

    // Constructor
    Employee(int id, string n)
    {
        empid = id;
        name = n;
        cout << "Employee record created" << "\n";
    }

    // Destructor
    ~Employee()
    {
        cout << "Employee record removed" << "\n";
    }

    void display()
    {
        cout << "-----EMPLOYEE DETAILS-----" << "\n";
        cout << "Employee ID: " << empid << "\n";
        cout << "Name: " << name << "\n";
    }
};

int main()
{
    {
        Employee e1(101, "Ananya");
        e1.display();
    }

    cout << "Processing completed" << "\n";

    return 0;
}