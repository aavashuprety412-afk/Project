#include <iostream>
using namespace std;

class NepaliVolume
{
private:
    int pathi;
    int mana;
    float liter;

public:
    // Constructor for Pathi and Mana
    NepaliVolume(int p, int m)
    {
        pathi = p;
        mana = m;
        liter = 0;
    }

    // Constructor for Liter
    NepaliVolume(float l)
    {
        liter = l;
        pathi = 0;
        mana = 0;
    }

    // Convert Pathi and Mana to Liter
    void toLiter()
    {
        int totalMana = pathi * 8 + mana;
        liter = totalMana * 0.568;
        cout << "\nVolume in Liter = " << liter << " L" << endl;
    }

    // Convert Liter to Pathi and Mana
    void toNepali()
    {
        int totalMana = liter / 0.568;
        pathi = totalMana / 8;
        mana = totalMana % 8;

        cout << "\nEquivalent Nepali Volume:" << endl;
        cout << "Pathi = " << pathi << endl;
        cout << "Mana  = " << mana << endl;
    }

    // Add two Nepali Volumes
    NepaliVolume add(NepaliVolume obj)
    {
        int totalMana1 = pathi * 8 + mana;
        int totalMana2 = obj.pathi * 8 + obj.mana;

        int sum = totalMana1 + totalMana2;

        NepaliVolume temp(0, 0);
        temp.pathi = sum / 8;
        temp.mana = sum % 8;

        return temp;
    }

    void display()
    {
        cout << "Pathi = " << pathi << endl;
        cout << "Mana  = " << mana << endl;
    }
};

int main()
{
    int p, m;
    float l;

    cout << "Enter Pathi and Mana: ";
    cin >> p >> m;

    NepaliVolume n1(p, m);

    n1.toLiter();

    cout << "\nEnter Liter: ";
    cin >> l;

    NepaliVolume n2(l);

    n2.toNepali();

    cout << "\nEnter another Pathi and Mana: ";
    cin >> p >> m;

    NepaliVolume n3(p, m);

    NepaliVolume sum = n1.add(n3);

    cout << "\nSum of Nepali Volumes:" << endl;
    sum.display();

    return 0;
}
