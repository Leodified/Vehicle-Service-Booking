#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name, vehicleNo, vehicleType;
    int serviceChoice;

    cout << "Enter Customer Name: ";
    getline(cin, name);

    cout << "Enter Vehicle Number: ";
    getline(cin, vehicleNo);

    cout << "Vehicle Type (Car/Bike): ";
    getline(cin, vehicleType);

    cout << "\nServices:\n1. General Service\n2. Water Wash\n3. Oil Change\nChoice: ";
    cin >> serviceChoice;

    string service;
    if (serviceChoice == 1)
        service = "General Service";
    else if (serviceChoice == 2)
        service = "Water Wash";
    else
        service = "Oil Change";

    cout << "\n--- Booking Summary ---\n";
    cout << "Name: " << name << endl;
    cout << "Vehicle No: " << vehicleNo << endl;
    cout << "Vehicle Type: " << vehicleType << endl;
    cout << "Service Booked: " << service << endl;

    return 0;
}
