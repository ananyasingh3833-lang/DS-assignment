#include <iostream>
using namespace std;

// Base Class
class Vehicle
{
protected:
    string vehicleNo;
    string brand;

public:
    void getVehicleData()
    {
        cout << "Enter Vehicle Number: ";
        cin >> vehicleNo;

        cout << "Enter Brand: ";
        cin >> brand;
    }

    void displayVehicleData()
    {
        cout << "\nVehicle Number: " << vehicleNo;
        cout << "\nBrand: " << brand;
    }
};

// Derived Class 1
class Car : public Vehicle
{
private:
    int seatingCapacity;

public:
    void getCarData()
    {
        getVehicleData();

        cout << "Enter Seating Capacity: ";
        cin >> seatingCapacity;
    }

    void displayCarData()
    {
        displayVehicleData();

        cout << "\nSeating Capacity: " << seatingCapacity << endl;
    }
};

// Derived Class 2
class Bike : public Vehicle
{
private:
    int engineCC;

public:
    void getBikeData()
    {
        getVehicleData();

        cout << "Enter Engine CC: ";
        cin >> engineCC;
    }

    void displayBikeData()
    {
        displayVehicleData();

        cout << "\nEngine Capacity: " << engineCC << " CC" << endl;
    }
};

int main()
{
    Car c;

    cout << "--- Enter Car Details ---\n";
    c.getCarData();

    cout << "\n--- Car Details ---";
    c.displayCarData();

    return 0;
}