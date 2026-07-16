#include <iostream>
#include <cmath>
using namespace std;

class Circle {
private:
    float r;

public:
    void read() {
        cout << "Radius: ";
        cin >> r;
    }

    float area() {
        return 3.14159 * r * r;
    }

    float perimeter() {
        return 2 * 3.14159 * r;
    }
};

class Rectangle {
private:
    float l, b;

public:
    void read() {
        cout << "Length and Breadth: ";
        cin >> l >> b;
    }

    float area() {
        return l * b;
    }

    float perimeter() {
        return 2 * (l + b);
    }
};

class Triangle {
private:
    float a, b, c;

public:
    void read() {
        cout << "Three sides: ";
        cin >> a >> b >> c;
    }

    float perimeter() {
        return a + b + c;
    }

    float area() {
        float s = perimeter() / 2;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }
};

int main() {
    Circle c;
    Rectangle r;
    Triangle t;

    c.read();
    r.read();
    t.read();

    cout << "\nCircle Area = " << c.area();
    cout << "\nCircle Perimeter = " << c.perimeter();

    cout << "\nRectangle Area = " << r.area();
    cout << "\nRectangle Perimeter = " << r.perimeter();

    cout << "\nTriangle Area = " << t.area();
    cout << "\nTriangle Perimeter = " << t.perimeter();

    return 0;
}
