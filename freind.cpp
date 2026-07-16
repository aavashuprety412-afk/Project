
#include <iostream>
using namespace std;

class B;

class A {
    int x;
public:
    A(int a = 0) { x = a; }

    int add(B);

    friend int subtract(A, B);
    friend int multiply(A, B);
    friend float divide(A, B);
};

class B {
    int y;
public:
    B(int b = 0) { y = b; }

    friend int A::add(B);

    friend int subtract(A, B);
    friend int multiply(A, B);
    friend float divide(A, B);
};

int A::add(B obj)
{
    return x + obj.y;
}

int subtract(A a, B b)
{
    return a.x - b.y;
}

int multiply(A a, B b)
{
    return a.x * b.y;
}

float divide(A a, B b)
{
    if (b.y == 0)
        return 0;
    return (float)a.x / b.y;
}


int main()
{
    int x, y;

    cout << "Enter first number: ";
    cin >> x;

    cout << "Enter second number: ";
    cin >> y;

    A a(x);
    B b(y);

    cout << "\nAddition = " << a.add(b) << endl;
    cout << "Subtraction = " << subtract(a, b) << endl;
    cout << "Multiplication = " << multiply(a, b) << endl;
    cout << "Division = " << divide(a, b) << endl;

    return 0;
}
