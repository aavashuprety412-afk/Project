#include <iostream>
using namespace std;

int& larger(int &a, int &b)
{
    if(a > b)
        return a;
    else
        return b;
}

int main()
{
    int t1, t2, value;

    cin >> t1 >> t2;
    cin >> value;

    larger(t1, t2) = value;

    cout << t1 << " " << t2;

    return 0;
}
