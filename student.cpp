#include <iostream>
#include <cmath>
using namespace std;

class Student {
    int roll;
    string name;
    float m[3];

public:
    void input() {
        cout << "\nRoll, Name, Marks(3): ";
        cin >> roll >> name >> m[0] >> m[1] >> m[2];
    }

    float total() {
        return m[0] + m[1] + m[2];
    }

    float average() {
        return total() / 3;
    }

    void display() {
        float avg = average();

        cout << "\nRoll: " << roll
             << "\nName: " << name
             << "\nTotal: " << total()
             << "\nAverage: " << avg
             << "\nGrade: ";

        if (avg >= 80) cout << "Distinction";
        else if (avg >= 60) cout << "First Division";
        else if (avg >= 45) cout << "Second Division";
        else if (avg >= 32) cout << "Third Division";
        else cout << "Fail";

        cout << "\n";
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student s[n];
    float t[n], sum = 0, var = 0;

    for (int i = 0; i < n; i++) {
        s[i].input();
        t[i] = s[i].total();
        sum += t[i];
    }

    for (int i = 0; i < n; i++)
        s[i].display();

    float avg = sum / n;

    for (int i = 0; i < n; i++)
        var += pow(t[i] - avg, 2);

    cout << "\nClass Average = " << avg;
    cout << "\nStandard Deviation = " << sqrt(var / n);

    return 0;
}
