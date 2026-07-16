#include <iostream>
using namespace std;

class Fraction
{
    private:
    int num, den;

public:
    Fraction(int n = 0, int d = 1)
    {
        num = n;
        den = d;
    }

    void simplify()
    {
        int a = num, b = den;

        while (b != 0)
        {
            int temp = b;
            b = a % b;
            a = temp;
        }

        num /= a;
        den /= a;
    }

    void display()
    {
        cout << num << "/" << den << endl;
    }

    friend Fraction operator+(Fraction, Fraction);
    friend Fraction operator-(Fraction, Fraction);
};

Fraction operator+(Fraction f1, Fraction f2)
{
    Fraction result;

    result.num = (f1.num * f2.den) + (f2.num * f1.den);
    result.den = f1.den * f2.den;

    result.simplify();

    return result;
}

Fraction operator-(Fraction f1, Fraction f2)
{
    Fraction result;

    result.num = (f1.num * f2.den) - (f2.num * f1.den);
    result.den = f1.den * f2.den;

    result.simplify();

    return result;
}

int main()
{
    int n1, d1, n2, d2;

    cout << "Enter numerator and denominator of first fraction: ";
    cin >> n1 >> d1;

    cout << "Enter numerator and denominator of second fraction: ";
    cin >> n2 >> d2;

    Fraction f1(n1, d1);
    Fraction f2(n2, d2);

    Fraction sum = f1 + f2;
    Fraction diff = f1 - f2;

    cout << "\nAddition = ";
    sum.display();

    cout << "Subtraction = ";
    diff.display();

    return 0;
}
