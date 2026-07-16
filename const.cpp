#include <iostream>
using namespace std;

class Test {
public:
    void normal() {
        cout << "Non-const Function\n";
    }

    void constant() const {
        cout << "Const Function\n";
    }
};

int main() {
    Test obj;
    const Test cobj;

    obj.normal();      // Valid
    obj.constant();    // Valid
    cobj.constant();   // Valid

    // cobj.normal();  // Invalid

    return 0;
}
