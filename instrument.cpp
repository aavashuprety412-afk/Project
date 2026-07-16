#include <iostream>
#include <string>
using namespace std;

class Instruments
{
protected:
    string str[5];
    string wind[5];

public:
    Instruments()
    {
        str[0] = "Veena";
        str[1] = "Guitar";
        str[2] = "Sitar";
        str[3] = "Sarod";
        str[4] = "Mandolin";

        wind[0] = "Flute";
        wind[1] = "Clarinet";
        wind[2] = "Saxophone";
        wind[3] = "Nadaswaram";
        wind[4] = "Piccolo";
    }

    void stringInstrument()
    {
        cout << "\nString Instruments\n";
        for (int i = 0; i < 5; i++)
            cout << str[i] << endl;
    }

    void windInstrument()
    {
        cout << "\nWind Instruments\n";
        for (int i = 0; i < 5; i++)
            cout << wind[i] << endl;
    }

    virtual void showAll()
    {
        stringInstrument();
        windInstrument();
    }
};

class ExtInstruments : public Instruments
{
private:
    string percussion[5];

public:
    ExtInstruments()
    {
        percussion[0] = "Tabla";
        percussion[1] = "Mridangam";
        percussion[2] = "Bongos";
        percussion[3] = "Drums";
        percussion[4] = "Tambour";
    }

    void percussionInstrument()
    {
        cout << "\nPercussion Instruments\n";
        for (int i = 0; i < 5; i++)
            cout << percussion[i] << endl;
    }

    void get()
    {
        cout << "\n====== MENU ======\n";
        cout << "1. String Instruments\n";
        cout << "2. Wind Instruments\n";
        cout << "3. Percussion Instruments\n";
        cout << "4. All Instruments\n";
    }

    void show(int choice)
    {
        switch (choice)
        {
        case 1:
            stringInstrument();
            break;

        case 2:
            windInstrument();
            break;

        case 3:
            percussionInstrument();
            break;

        case 4:
            showAll();
            break;

        default:
            cout << "Invalid Choice";
        }
    }

    // Function Overriding
    void showAll() override
    {
        stringInstrument();
        windInstrument();
        percussionInstrument();
    }
};

int main()
{
    ExtInstruments obj;

    int choice;

    obj.get();

    cout << "\nEnter your choice: ";
    cin >> choice;

    obj.show(choice);

    return 0;
}
