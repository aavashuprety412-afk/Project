#include <iostream>
using namespace std;

class Parking {
    int vehicle_id, hours;
    float rate;

public:
    Parking(int id, int h, float r) {
        vehicle_id = id;
        hours = h;
        rate = r;
    }

    Parking(const Parking &p) {
        vehicle_id = p.vehicle_id;
        hours = p.hours;
        rate = p.rate;
        cout << "Copy Constructor Called\n";
    }

    void charge(int totalVehicles) {
        float amount = hours * rate;

        if(totalVehicles > 10)
            amount *= 0.9;

        cout << "Charge = " << amount << endl;
    }
};

int main() {
    int id, h, totalVehicles;
    float r;

    cout << "Enter vehicle ID, hours, rate: ";
    cin >> id >> h >> r;

    cout << "Enter total number of vehicles: ";
    cin >> totalVehicles;

    Parking p1(id, h, r);
    Parking p2 = p1;   // Copy constructor called

    p1.charge(totalVehicles);

    return 0;
}
