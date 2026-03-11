#include <iostream>
using namespace std;

class STUDENT {
public:
    int roll;
    float marks;

    void input() {
        cin >> roll >> marks;
    }

    void display() {
        cout << "Roll No: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    STUDENT s;
    STUDENT *ptr = &s;

    cout << "Enter Roll No and Marks: ";
    ptr->input();
    ptr->display();

    return 0;
}
