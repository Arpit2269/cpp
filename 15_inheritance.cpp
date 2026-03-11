#include <iostream>
using namespace std;

// Base class for Single, Multilevel, Hierarchical
class aaa {
public:
    void abc() {
        cout << "Class A" << endl;
    }
};

//  Single Inheritance 
class bbb : public aaa {
public:
    void xyz() {
        cout << "Class B (Single Inheritance from A)" << endl;
    }
};

// Multilevel Inheritance 
class ccc : public bbb {
public:
    void pqr () {
        cout << "Class C (Multilevel Inheritance A -> B -> C)" << endl;
    }
};

//  Hierarchical Inheritance 
class ddd : public aaa {
public:
    void def() {
        cout << "Class D (Hierarchical Inheritance from A)" << endl;
    }
};

//  Multiple Inheritance 
class eee {
public:
    void rst() {
        cout << "Class E" << endl;
    }
};

class fff : public aaa, public eee {
public:
    void ghi() {
        cout << "Class F (Multiple Inheritance from A and E)" << endl;
    }
};

int main() {
    cout << "Single Inheritance:" << endl;
    bbb b;
    b.abc();
    b.xyz();

    cout << "\nMultilevel Inheritance:" << endl;
    ccc c;
    c.xyz();
    c.abc();
    c.pqr();

    cout << "\nHierarchical Inheritance:" << endl;
    ddd d;
    d.abc();
    d.def();

    cout << "\nMultiple Inheritance:" << endl;
    fff f;
    f.abc();
    f.rst();
    f.ghi();

    return 0;
}
