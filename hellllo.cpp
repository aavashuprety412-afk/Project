#include <iostream>
using namespace std;

class Fahrenheit;

class Celsius
{
    float c;

public:
    void setTemp(float t)
    {
        c = t;
    }

    float toFahrenheit()
    {
        return (c * 9 / 5) + 32;
    }
};

class Fahrenheit
{
    float f;

public:
    void setTemp(float t)
    {
        f = t;
    }

    float toCelsius()
    {
        return (f - 32) * 5 / 9;
    }
};

int main()
{
    Celsius c;
    Fahrenheit f;

    c.setTemp(25);
    cout << "25 Celsius = " << c.toFahrenheit() << " Fahrenheit\n";

    f.setTemp(98.6);
    cout << "98.6 Fahrenheit = " << f.toCelsius() << " Celsius";

    return 0;
}
