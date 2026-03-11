#include <iostream>
using namespace std;

class Number {
    int x;
public:
    Number(int a = 0) {
        x = a;
    }

    // Operator Overloading
    Number operator +(Number obj) {
        Number temp;
        temp.x = x + obj.x;
        return temp;
    }

    void show() {
        cout << "Value = " << x << endl;
    }
};

// Function Overloading
int add(int a, int b) {
    return a + b;
}

float add(float a, float b) {
    return a + b;
}

int main() {
    Number n1(10), n2(20);
    Number n3 = n1 + n2;
    n3.show();

    cout << "Integer Sum = " << add(5, 6) << endl;
    cout << "Float Sum = " << add(2.5f, 3.5f) << endl;

    return 0;
}
