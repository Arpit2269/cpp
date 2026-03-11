#include <iostream>
using namespace std;

class STUDENT {
    char StudentName[30];
    int Marks[5];
    int Total;
    int MaxMarks;
    float Avg;

public:
    void assign() {
        cout << "Enter Student Name: ";
        cin >> StudentName;

        cout << "Enter marks of 5 subjects:\n";
        for(int i = 0; i < 5; i++) {
            cin >> Marks[i];
        }

        MaxMarks = 500;
    }

    void compute() {
        Total = 0;
        for(int i = 0; i < 5; i++) {
            Total += Marks[i];
        }
        Avg = (float)Total / 5;
    }

    void display() {
        cout << "\nStudent Name: " << StudentName << endl;
        cout << "Total Marks: " << Total << endl;
        cout << "Maximum Marks: " << MaxMarks << endl;
        cout << "Average Marks: " << Avg << endl;
    }
};

int main() {
    STUDENT s;
    s.assign();
    s.compute();
    s.display();
    return 0;
}
