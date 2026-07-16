#include <iostream>
using namespace std;

class Number
{
    int value;

public:
    Number(int v = 0)
    {
        value = v;
    }

    bool operator==(Number n)
    {
        return value == n.value;
    }

    bool operator!=(Number n)
    {
        return value != n.value;
    }

    bool operator<(Number n)
    {
        return value < n.value;
    }

    bool operator>(Number n)
    {
        return value > n.value;
    }

    bool operator<=(Number n)
    {
        return value <= n.value;
    }

    bool operator>=(Number n)
    {
        return value >= n.value;
    }
};

int main()
{
    Number n1(10), n2(20);

    cout << "n1 == n2 : " << (n1 == n2) << endl;
    cout << "n1 != n2 : " << (n1 != n2) << endl;
    cout << "n1 < n2  : " << (n1 < n2) << endl;
    cout << "n1 > n2  : " << (n1 > n2) << endl;
    cout << "n1 <= n2 : " << (n1 <= n2) << endl;
    cout << "n1 >= n2 : " << (n1 >= n2) << endl;

    return 0;
}
