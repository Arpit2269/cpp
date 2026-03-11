#include <iostream>
using namespace std;

class Sample {
    int x;

public:
    // Default Constructor
    Sample() {
        x = 0;
        cout << "Default Constructor called, x = " << x << endl;
    }

    // Parameterised Constructor
    Sample(int a) {
        x = a;
        cout << "Parameterised Constructor called, x = " << x << endl;
    }

    // Copy Constructor
    Sample(Sample &obj) {
        x = obj.x;
        cout << "Copy Constructor called, x = " << x << endl;
    }
};

int main() {
    Sample obj1;
    Sample obj2(10);
    Sample obj3(obj2);

    return 0;
}
