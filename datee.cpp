#include <iostream>
using namespace std;

class Date
{
    int day, month, year;

public:
    Date(int d, int m, int y)
    {
        day = d;
        month = m;
        year = y;
    }

    bool leapYear()
    {
        return (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0));
    }

    int daysInMonth()
    {
        switch (month)
        {
        case 2:
            return leapYear() ? 29 : 28;
        case 4:
        case 6:
        case 9:
        case 11:
            return 30;
        default:
            return 31;
        }
    }

    // Prefix ++
    Date &operator++()
    {
        day++;

        if (day > daysInMonth())
        {
            day = 1;
            month++;

            if (month > 12)
            {
                month = 1;
                year++;
            }
        }

        return *this;
    }

    // Postfix ++
    Date operator++(int)
    {
        Date temp = *this;
        ++(*this);
        return temp;
    }

    void display()
    {
        cout << day << "/" << month << "/" << year << endl;
    }
};

int main()
{
    Date d(28, 2, 2024);

    cout << "Original Date: ";
    d.display();

    ++d;
    cout << "After Prefix ++: ";
    d.display();

    d++;
    cout << "After Postfix ++: ";
    d.display();

    return 0;
}
