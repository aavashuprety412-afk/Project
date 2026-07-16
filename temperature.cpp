
#include <iostream>
using namespace std;

class Fahrenheit;

class Celsius {
    float temp;

public:
    Celsius(float t = 0)
    {
        temp = t;
    }

    friend Fahrenheit convert(Celsius);

    void display()
    {
        cout << temp << " Celsius" << endl;
    }
};

class Fahrenheit {
    float temp;

public:
    Fahrenheit(float t = 0)
    {
        temp = t;
    }

    friend Celsius convert(Fahrenheit);

    void display()
    {
        cout << temp << " Fahrenheit" << endl;
    }
};

Fahrenheit convert(Celsius c)
{
    return Fahrenheit((c.temp * 9 / 5) + 32);
}

Celsius convert(Fahrenheit f)
{
    return Celsius((f.temp - 32) * 5 / 9);
}


int main()
{
    float cTemp, fTemp;

    cout << "Enter temperature in Celsius: ";
    cin >> cTemp;

    Celsius c(cTemp);
    Fahrenheit f = convert(c);

    cout << "\nConverted Temperature:\n";
    c.display();
    f.display();

    cout << "\nEnter temperature in Fahrenheit: ";
    cin >> fTemp;

    Fahrenheit f2(fTemp);
    Celsius c2 = convert(f2);

    cout << "\nConverted Temperature:\n";
    f2.display();
    c2.display();

    return 0;
}
