#include <iostream>
using namespace std;

class Time {
    int h, m, s;

public:
    Time(int hh=0, int mm=0, int ss=0) {
        h = hh; m = mm; s = ss;
    }

    Time add(Time t) {
        Time temp;
        temp.s = s + t.s;
        temp.m = m + t.m + temp.s/60;
        temp.s %= 60;

        temp.h = h + t.h + temp.m/60;
        temp.m %= 60;

        return temp;
    }

    void show24() {
        cout << h << ":" << m << ":" << s << endl;
    }

    void show12() {
        int hour = (h % 12 == 0) ? 12 : h % 12;
        cout << hour << ":" << m << ":" << s
             << (h < 12 ? " AM" : " PM") << endl;
    }
};

int main() {
    Time t1(10,30,40), t2(2,35,30);
    Time t3 = t1.add(t2);

    t3.show24();
    t3.show12();

    return 0;
}
