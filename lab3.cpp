#include <iostream>
using namespace std;

class Celsius {
private:
    float temp;

public:
    void setTemp(float t) {
        temp = t;
    }

    float toFahrenheit() {
        return (temp * 9 / 5) + 32;
    }
};

class Fahrenheit {
private:
    float temp;

public:
    void setTemp(float t) {
        temp = t;
    }

    float toCelsius() {
        return (temp - 32) * 5 / 9;
    }
};

int main() {
    Celsius c;
    Fahrenheit f;

    float cTemp, fTemp;

    cout << "Enter temperature in Celsius: ";
    cin >> cTemp;
    c.setTemp(cTemp);

    cout << "Enter temperature in Fahrenheit: ";
    cin >> fTemp;
    f.setTemp(fTemp);

    cout << "\n" << cTemp << " Celsius = "
         << c.toFahrenheit() << " Fahrenheit" << endl;

    cout << fTemp << " Fahrenheit = "
         << f.toCelsius() << " Celsius" << endl;

    return 0;
}
