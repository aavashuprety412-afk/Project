#include <iostream>
using namespace std;

float increase(float salary, float percent = 10)
{
    return salary + salary * percent / 100;
}

int main()
{
    cout << "CEO = " << increase(35000, 9) << endl;
    cout << "Information Officer = " << increase(25000) << endl;
    cout << "System Analyst = " << increase(24000, 12) << endl;
    cout << "Programmer = " << increase(18000, 12) << endl;

    return 0;
}
