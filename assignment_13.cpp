#include <iostream>
#include <fstream>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;

public:
    void getData()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;
    }

    void saveToFile()
    {
        ofstream file("student.txt", ios::app);

        file << rollNo << " " << name << endl;

        file.close();

        cout << "Record Saved Successfully!" << endl;
    }

    void displayFromFile()
    {
        ifstream file("student.txt");

        int r;
        string n;

        cout << "\nStudent Records:\n";

        while (file >> r >> n)
        {
            cout << "Roll No: " << r
                 << "\tName: " << n << endl;
        }

        file.close();
    }
};

int main()
{
    Student s;

    s.getData();
    s.saveToFile();

    s.displayFromFile();

    return 0;
}