#include <iostream>
using namespace std;

namespace Square
{
    int num;

    int fun(int x)
    {
        return x * x;
    }
}

namespace Cube
{
    int num;

    int fun(int x)
    {
        return x * x * x;
    }
}

int main()
{
    Square::num = 3;
    Cube::num = 4;

    cout << Cube::fun(Cube::num) << endl;
    cout << Square::fun(Square::num);

    return 0;
}
