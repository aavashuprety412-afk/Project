#include<iostream>
#include<string>
using namespace std;

class Teacher {
public:
    string name;
    string dept;
    string subject;
    double salary;

    // Function to change department
    void changedept(string newdept) {
        dept = newdept;
    }

    // Function to display teacher details
    void display() {
        cout << "Name: " << name << endl;
        cout << "Department: " << dept << endl;
        cout << "Subject: " << subject << endl;
        cout << "Salary: " << salary << endl;
        cout << "------------------------" << endl;
    }
};

int main() {

    // Creating objects
    Teacher t1;
    Teacher t2;
    Teacher t3;

    // Assigning values to t1
    t1.name = "Ram";
    t1.dept = "Computer";
    t1.subject = "C++";
    t1.salary = 50000;

    // Assigning values to t2
    t2.name = "Sita";
    t2.dept = "Science";
    t2.subject = "Physics";
    t2.salary = 55000;

    // Assigning values to t3
    t3.name = "Hari";
    t3.dept = "Math";
    t3.subject = "Algebra";
    t3.salary = 48000;

    // Changing department of t1
    t1.changedept("IT");

    // Displaying details
    t1.display();
    t2.display();
    t3.display();

    return 0;
}
