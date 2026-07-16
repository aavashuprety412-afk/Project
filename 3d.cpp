#include <iostream>
using namespace std;

class Point3D
{
    int x, y, z;

public:
    Point3D(int a = 0, int b = 0, int c = 0)
    {
        x = a;
        y = b;
        z = c;
    }

    void display()
    {
        cout << "(" << x << ", " << y << ", " << z << ")" << endl;
    }

    friend Point3D operator+(Point3D, Point3D);
    friend Point3D operator-(Point3D, Point3D);
};

Point3D operator+(Point3D p1, Point3D p2)
{
    return Point3D(p1.x + p2.x,
                   p1.y + p2.y,
                   p1.z + p2.z);
}

Point3D operator-(Point3D p1, Point3D p2)
{
    return Point3D(p1.x - p2.x,
                   p1.y - p2.y,
                   p1.z - p2.z);
}

int main()
{
    Point3D p1(2, 4, 6);
    Point3D p2(1, 3, 5);

    Point3D sum = p1 + p2;
    Point3D diff = p1 - p2;

    cout << "Point 1 = ";
    p1.display();

    cout << "Point 2 = ";
    p2.display();

    cout << "Addition = ";
    sum.display();

    cout << "Subtraction = ";
    diff.display();

    return 0;
}
