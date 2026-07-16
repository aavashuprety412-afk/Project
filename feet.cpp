#include <iostream>
using namespace std;

void convert()
{
    int feet;
    cout << "Enter feet: ";
    cin >> feet;
    cout << "Inches = " << feet * 12 << endl;
}

void convert(int feet)
{
    cout << "Inches = " << feet * 12 << endl;
}

void convert(int &feet, int &inch)
{
    inch = feet * 12;
}

int main()
{
    int feet1, feet2, inch;

    // No argument function
    convert();

    // One argument function
    cout << "\nEnter feet for one-argument function: ";
    cin >> feet1;
    convert(feet1);

    // Two argument function (pass by reference)
    cout << "\nEnter feet for two-argument function: ";
    cin >> feet2;

    convert(feet2, inch);

    cout << "Inches = " << inch << endl;

    return 0;
}
