#include <iostream>
using namespace std;

// Base Class
class Person
{
protected:
    string name;
    int age;
    string contact;

public:
    void getPersonData()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Contact Number: ";
        cin >> contact;
    }

    void displayPersonData()
    {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nContact: " << contact;
    }
};

// Derived Class
class Student : public Person
{
private:
    int rollNo;
    string branch;

public:
    void getStudentData()
    {
        getPersonData();

        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Branch: ";
        cin >> branch;
    }

    void displayStudentData()
    {
        displayPersonData();

        cout << "\nRoll Number: " << rollNo;
        cout << "\nBranch: " << branch << endl;
    }
};

int main()
{
    Student s;

    s.getStudentData();

    cout << "\n--- Student Details ---";
    s.displayStudentData();

    return 0;
}