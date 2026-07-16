#include <iostream>
using namespace std;

class FeetInch;

class MeterCentimeter
{
private:
    int meter, centimeter;

public:
    MeterCentimeter(int m = 0, int c = 0)
    {
        meter = m;
        centimeter = c;
    }

    // Constructor Conversion (FeetInch -> MeterCentimeter)
    MeterCentimeter(FeetInch);

    void input()
    {
        cout << "Enter Meter and Centimeter: ";
        cin >> meter >> centimeter;
    }

    void display()
    {
        cout << meter << " Meter " << centimeter << " Centimeter" << endl;
    }

    // Operator Conversion (MeterCentimeter -> FeetInch)
    operator FeetInch();

    friend class FeetInch;
};

class FeetInch
{
private:
    int feet, inch;

public:
    FeetInch(int f = 0, int i = 0)
    {
        feet = f;
        inch = i;
    }

    void input()
    {
        cout << "Enter Feet and Inch: ";
        cin >> feet >> inch;
    }

    void display()
    {
        cout << feet << " Feet " << inch << " Inch" << endl;
    }

    friend class MeterCentimeter;
};

// Constructor Conversion
MeterCentimeter::MeterCentimeter(FeetInch f)
{
    float totalFeet = f.feet + f.inch / 12.0;
    float totalMeter = totalFeet * 0.3048;

    meter = (int)totalMeter;
    centimeter = (totalMeter - meter) * 100;
}

// Operator Conversion
MeterCentimeter::operator FeetInch()
{
    float totalMeter = meter + centimeter / 100.0;
    float totalFeet = totalMeter / 0.3048;

    int f = totalFeet;
    int i = (totalFeet - f) * 12;

    return FeetInch(f, i);
}

int main()
{
    MeterCentimeter m;
    FeetInch f;

    cout << "Enter Distance in Meter-Centimeter\n";
    m.input();

    f = m;          // Operator Conversion

    cout << "\nConverted into Feet-Inch\n";
    f.display();

    cout << "\nEnter Distance in Feet-Inch\n";
    f.input();

    MeterCentimeter m2 = f;     // Constructor Conversion

    cout << "\nConverted into Meter-Centimeter\n";
    m2.display();

    return 0;
}
