#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    // Create and Write to File (ios::out)
    ofstream createFile("document.txt", ios::out);
    createFile << "Welcome to Document Management System." << endl;
    createFile.close();

    cout << "File created and data written successfully.\n";

    // Append Data to File (ios::app)
    ofstream updateFile("document.txt", ios::app);
    updateFile << "This line is added later." << endl;
    updateFile.close();

    cout << "File updated successfully.\n";

    // Read File (ios::in)
    ifstream readFile("document.txt", ios::in);

    string line;
    cout << "\nFile Contents:\n";

    while (getline(readFile, line))
    {
        cout << line << endl;
    }

    readFile.close();

    return 0;
}