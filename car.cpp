#include <iostream>
using namespace std;

class CarPark {
private:
    int carID;
    int chargePerHour;
    float parkedTime;

public:
    void setData() {
        cout << "Enter Car ID: ";
        cin >> carID;

        cout << "Enter Charge per Hour: ";
        cin >> chargePerHour;

        cout << "Enter Parked Time (hours): ";
        cin >> parkedTime;
    }

    void displayData() {
        cout << "\nCar ID: " << carID;
        cout << "\nCharge/Hour: " << chargePerHour;
        cout << "\nParked Time: " << parkedTime;
    }

    float totalCharge() {
        return chargePerHour * parkedTime;
    }
};

int main() {
    CarPark car;

    car.setData();
    car.displayData();

    cout << "\nTotal Charge = " << car.totalCharge();

    return 0;
}
