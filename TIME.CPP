#include <iostream>
using namespace std;

class Time {
private:
    int h, m, s;

public:
    void setTime() {
        cout << "Enter Hours Minutes Seconds: ";
        cin >> h >> m >> s;
    }

    void display24() {
        cout << h << ":" << m << ":" << s;
    }

    void displayAMPM() {
        int hour = h;
        string period = "AM";

        if (hour >= 12)
            period = "PM";

        if (hour > 12)
            hour -= 12;

        if (hour == 0)
            hour = 12;

        cout << hour << ":" << m << ":" << s << " " << period;
    }

    Time add(Time t) {
        Time temp;

        temp.s = s + t.s;
        temp.m = m + t.m;
        temp.h = h + t.h;

        temp.m += temp.s / 60;
        temp.s %= 60;

        temp.h += temp.m / 60;
        temp.m %= 60;

        temp.h %= 24;

        return temp;
    }
};

int main() {
    Time t1, t2, t3;

    cout << "Enter First Time:\n";
    t1.setTime();

    cout << "Enter Second Time:\n";
    t2.setTime();

    t3 = t1.add(t2);

    cout << "\n24-Hour Format: ";
    t3.display24();

    cout << "\nAM/PM Format: ";
    t3.displayAMPM();

    return 0;
}
