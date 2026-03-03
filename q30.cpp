#include <iostream>
using namespace std;

class Vehicle {
private:
    string vehicleNumber;
    string ownerName;
    string vehicleType;
    double registrationFee;

public:
    Vehicle() {
        vehicleNumber = "Not Assigned";
        ownerName = "Unknown";
        vehicleType = "General";
        registrationFee = 0;
    }
    Vehicle(string vNum, string oName) { 
        vehicleNumber = vNum;
        ownerName = oName;
        vehicleType = "General";
        registrationFee = 0;
    }

    Vehicle(string vNum, string oName, string vType, double fee) {
        vehicleNumber = vNum;
        ownerName = oName;
        vehicleType = vType;
        registrationFee = fee;
    }
    void displayVehicle() {
        cout << "\nVehicle Number: " << vehicleNumber;
        cout << "\nOwner Name: " << ownerName;
        cout << "\nVehicle Type: " << vehicleType;
        cout << "\nRegistration Fee: " << registrationFee << endl;
    }
};

int main() {
    Vehicle v1;

    Vehicle v2("HR26AB1234", "Nikita");

    Vehicle v3("DL01CD5678", "Rahul", "SUV", 5000);

    cout << "\n--- Vehicle 1 Details ---";
    v1.displayVehicle();

    cout << "\n--- Vehicle 2 Details ---";
    v2.displayVehicle();

    cout << "\n--- Vehicle 3 Details ---";
    v3.displayVehicle();

    return 0;
}