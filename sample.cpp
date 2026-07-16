#include <iostream>
using namespace std;

class Sample {
    static int count;
    int serial;

public:
    Sample() {
        count++;
        serial = count;
    }

    void show() {
        cout << "Serial No = " << serial << endl;
    }

    static void totalObjects() {
        cout << "Total Objects = " << count << endl;
    }
};

int Sample::count = 0;

int main() {
    Sample s1, s2, s3;

    s1.show();
    s2.show();
    s3.show();

    Sample::totalObjects();

    return 0;
}
