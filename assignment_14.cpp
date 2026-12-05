#include <iostream>
#include <fstream>
using namespace std;

class Employee
{
private:
    int empID;
    string name;
    float salary;

public:
    void getData()
    {
        cout << "Enter Employee ID: ";
        cin >> empID;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void saveToFile()
    {
        ofstream file("employee.txt", ios::app);

        file << empID << " "
             << name << " "
             << salary << endl;

        file.close();

        cout << "\nEmployee Record Saved Successfully!\n";
    }

    void displayRecords()
    {
        ifstream file("employee.txt");

        int id;
        string nm;
        float sal;

        cout << "\n--- Employee Records ---\n";

        while (file >> id >> nm >> sal)
        {
            cout << "ID: " << id
                 << "\tName: " << nm
                 << "\tSalary: " << sal << endl;
        }

        file.close();
    }
};

int main()
{
    Employee e;

    e.getData();
    e.saveToFile();

    e.displayRecords();

    return 0;
}