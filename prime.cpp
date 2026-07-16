#include <iostream>
using namespace std;

class PrimeCheck {
private:
    int num;

public:
    void setNumber(int n) {
        num = n;
    }

    bool isPrime() {
        if (num <= 1)
            return false;

        for (int i = 2; i <= num / 2; i++) {
            if (num % i == 0)
                return false;
        }
        return true;
    }
};

int main() {
    char choice;

    do {
        PrimeCheck p;
        int n;

        cout << "Enter a number: ";
        cin >> n;

        p.setNumber(n);

        if (p.isPrime())
            cout << n << " is Prime\n";
        else
            cout << n << " is Not Prime\n";

        cout << "Do another calculation? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    return 0;
}
