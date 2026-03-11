#include <iostream>
using namespace std;

class A
{
    int x;

public:
    A()
    {
        x = 50;
    }
    friend void show(A); // Friend Function
    friend class B;      // Friend Class
};

void show(A obj)
{
    cout << "Friend Function accessing x = " << obj.x << endl;
}

class B
{
public:
    void display(A obj)
    {
        cout << "Friend Class accessing x = " << obj.x << endl;
    }
};

int main()
{
    A a;
    B b;
    show(a);
    b.display(a);
    return 0;
}
