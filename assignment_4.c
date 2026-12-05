#include <iostream>
using namespace std;

class Book
{
public:
    int bookid;
    string bookname;
    float price;

    // Default constructor
    Book()
    {
        bookid = 0;
        bookname = "Unknown";
        price = 0;
    }

    // Parameterized constructor
    Book(int id, string name, float p)
    {
        bookid = id;
        bookname = name;
        price = p;
    }

    void display()
    {
        cout << "-----BOOK DETAILS-----" << "\n";
        cout << "Book ID: " << bookid << "\n";
        cout << "Book Name: " << bookname << "\n";
        cout << "Price: " << price << "\n";
    }
};

int main()
{
    Book b1;
    Book b2(101, "The Alchemist", 350);

    b1.display();
    b2.display();

    return 0;
}