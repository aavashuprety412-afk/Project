#include <iostream>
#include <cstring>
using namespace std;

class String {
    char *str;

public:
    // Constructor
    String(const char *s = "") {
        str = new char[strlen(s) + 1];
        strcpy(str, s);
    }

    // Destructor
    ~String() {
        delete[] str;
    }

    // Join function
    String join(String s2) {
        String temp;
        delete[] temp.str;

        temp.str = new char[strlen(str) + strlen(s2.str) + 1];

        strcpy(temp.str, str);
        strcat(temp.str, s2.str);

        return temp;
    }

    // Display function
    void display() {
        cout << str << endl;
    }
};

int main() {
    char s1[100], s2[100];

    cout << "Enter first string: ";
    cin.getline(s1, 100);

    cout << "Enter second string: ";
    cin.getline(s2, 100);

    String str1(s1);
    String str2(s2);

    String str3 = str1.join(str2);

    cout << "Concatenated String: ";
    str3.display();

    return 0;
}
