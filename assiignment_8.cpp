#include <iostream>
using namespace std;

// Base Class
class Person
{
protected:
    string name;
    int age;

public:
    void getPersonData()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPersonData()
    {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
    }
};

// Derived Class 1
class Employee : public Person
{
protected:
    int employeeID;
    float salary;

public:
    void getEmployeeData()
    {
        getPersonData();

        cout << "Enter Employee ID: ";
        cin >> employeeID;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayEmployeeData()
    {
        displayPersonData();

        cout << "\nEmployee ID: " << employeeID;
        cout << "\nSalary: " << salary;
    }
};

// Derived Class 2
class Manager : public Employee
{
private:
    string department;

public:
    void getManagerData()
    {
        getEmployeeData();

        cout << "Enter Department: ";
        cin >> department;
    }

    void displayManagerData()
    {
        displayEmployeeData();

        cout << "\nDepartment: " << department << endl;
    }
};

int main()
{
    Manager m;

    m.getManagerData();

    cout << "\n--- Manager Details ---";
    m.displayManagerData();

    return 0;
}