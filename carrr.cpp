#include <iostream>
using namespace std;

class Department {
    int id;
    string name;

public:
    Department(int i, string n) {
        id = i;
        name = n;
        cout << "Constructor for " << name << endl;
    }

    ~Department() {
        cout << "Object " << name
             << " goes out of scope" << endl;
    }
};

int main() {
    int id1, id2;
    string name1, name2;

    cout << "Enter ID and Name of Department 1: ";
    cin >> id1 >> name1;

    cout << "Enter ID and Name of Department 2: ";
    cin >> id2 >> name2;

    Department d1(id1, name1);
    Department d2(id2, name2);

    return 0;
}
