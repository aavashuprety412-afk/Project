#include <iostream>
using namespace std;

class Rectangle {
private:
    float length, width;

public:
    void input() {
        cout << "Enter length and width: ";
        cin >> length >> width;
    }

    bool isLarger(const Rectangle &r) const {
        return (length * width) > (r.length * r.width);
    }
};

int main() {
    Rectangle r1, r2;

    cout << "Rectangle 1\n";
    r1.input();

    cout << "Rectangle 2\n";
    r2.input();

    if (r1.isLarger(r2))
        cout << "Rectangle 1 has a larger area.";
    else
        cout << "Rectangle 1 does not have a larger area.";

    return 0;
}
