#include<iostream>
#include<string>
using namespace std;


class date
{
private:
    int dd, yy;
    string mm;
public:
    date()                        // default constructor
    {
        dd = 27;
        mm = "Jun";
        yy = 2021;
    }

    date(int d, char m[], int y)  // parameterized constructor
    {
        dd = d;
        mm=m;
        yy = y;
    }

    void showdate()
    {
        cout << dd << " " << mm << " " << yy << endl;
    }
};

int main()
{
    date d1;                      // default constructor invoked -> 27 Jun 2021
    date d2(10, "Jul", 2020);     // parameterized constructor  -> 10 Jul 2020
    d1.showdate();
    d2.showdate();
    return 0;
}
