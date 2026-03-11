#include <iostream>
using namespace std;

class Student {
private:
    int roll;
    float marks;

public:
    void input() {
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter marks: ";
        cin >> marks;
    }

    void display() {
        cout << "Roll Number: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s;
    s.input();
    s.display();

    return 0;
}
