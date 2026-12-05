#include <iostream>
using namespace std;

class student
{
public:
    int rollno;
    string name;
    string course;

    void setdata(int rollno, string name, string course)
    {
        this->rollno = rollno;
        this->name = name;
        this->course = course;
    }

    void display()
    {
        cout << "-----STUDENT DETAILS-----" << "\n";
        cout << "Roll No: " << rollno << "\n";
        cout << "Name: " << name << "\n";
        cout << "Course: " << course << "\n";
    }
};

int main()
{
    student s1;

    s1.setdata(101, "Ananya", "AIML");
    s1.display();

    return 0;
}