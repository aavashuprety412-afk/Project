#include <iostream>
using namespace std;

class Terai;   // Forward declaration

class Hill
{
private:
    int ropani, aana, paisa, dam;

public:
    Hill(int r = 0, int a = 0, int p = 0, int d = 0)
    {
        ropani = r;
        aana = a;
        paisa = p;
        dam = d;
    }

    void input()
    {
        cout << "Enter Ropani Aana Paisa Dam: ";
        cin >> ropani >> aana >> paisa >> dam;
    }

    void display()
    {
        cout << "\nHill Measurement\n";
        cout << "Ropani : " << ropani << endl;
        cout << "Aana   : " << aana << endl;
        cout << "Paisa  : " << paisa << endl;
        cout << "Dam    : " << dam << endl;
    }

    operator Terai();
};

class Terai
{
private:
    int bigha, kattha, dhur;

public:
    Terai(int b = 0, int k = 0, int d = 0)
    {
        bigha = b;
        kattha = k;
        dhur = d;
    }

    void input()
    {
        cout << "Enter Bigha Kattha Dhur: ";
        cin >> bigha >> kattha >> dhur;
    }

    void display()
    {
        cout << "\nTerai Measurement\n";
        cout << "Bigha  : " << bigha << endl;
        cout << "Kattha : " << kattha << endl;
        cout << "Dhur   : " << dhur << endl;
    }

    operator Hill();
};

// Hill -> Terai
Hill::operator Terai()
{
    double totalRopani;

    totalRopani = ropani + aana / 16.0 + paisa / 64.0 + dam / 256.0;

    double totalBigha = totalRopani / 13.31;

    int b = totalBigha;
    double rem = (totalBigha - b) * 20;

    int k = rem;
    int d = (rem - k) * 20;

    return Terai(b, k, d);
}

// Terai -> Hill
Terai::operator Hill()
{
    double totalBigha;

    totalBigha = bigha + kattha / 20.0 + dhur / 400.0;

    double totalRopani = totalBigha * 13.31;

    int r = totalRopani;
    double rem = (totalRopani - r) * 16;

    int a = rem;
    rem = (rem - a) * 4;

    int p = rem;
    int d = (rem - p) * 4;

    return Hill(r, a, p, d);
}

int main()
{
    Hill h;
    Terai t;

    h.input();

    t = h;

    cout << "\nConverted into Terai System:";
    t.display();



    t.input();

    h = t;

    cout << "\nConverted into Hill System:";
    h.display();

    return 0;
}
