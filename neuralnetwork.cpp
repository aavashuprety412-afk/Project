#include <iostream>
#include <typeinfo>
using namespace std;

class Vehicle {
protected:
    string regNo, brand;

public:
    Vehicle(string r, string b) {
        regNo = r;
        brand = b;
    }

    virtual void calculateFare() = 0;
    virtual void displayDetails() = 0;

    virtual ~Vehicle() {
        cout << "Vehicle Destructor\n";
    }
};

class Bus : public Vehicle {
public:
    Bus(string r, string b)
        : Vehicle(r, b) {}

    void calculateFare() {
        cout << "Bus Fare = Rs.50\n";
    }

    void displayDetails() {
        cout << "Bus: " << brand << endl;
    }

    void showSeatCapacity() {
        cout << "Seat Capacity = 40\n";
    }

    ~Bus() {
        cout << "Bus Destructor\n";
    }
};

class Car : public Vehicle {
public:
    Car(string r, string b)
        : Vehicle(r, b) {}

    void calculateFare() {
        cout << "Car Fare = Rs.100\n";
    }

    void displayDetails() {
        cout << "Car: " << brand << endl;
    }

    ~Car() {
        cout << "Car Destructor\n";
    }
};

class Bike : public Vehicle {
public:
    Bike(string r, string b)
        : Vehicle(r, b) {}

    void calculateFare() {
        cout << "Bike Fare = Rs.30\n";
    }

    void displayDetails() {
        cout << "Bike: " << brand << endl;
    }

    ~Bike() {
        cout << "Bike Destructor\n";
    }
};

int main() {
    Vehicle *v[3];

    v[0] = new Bus("B1", "Tata");
    v[1] = new Car("C1", "Toyota");
    v[2] = new Bike("BK1", "Honda");

    for (int i = 0; i < 3; i++) {
        v[i]->displayDetails();
        v[i]->calculateFare();

        Bus *b = dynamic_cast<Bus *>(v[i]);
        if (b)
            b->showSeatCapacity();
    }

    for (int i = 0; i < 3; i++)
        delete v[i];
}
