#include <iostream>
using namespace std;

int main() {
    int *ptr;

    // Dynamic memory allocation
    ptr = new int;

    cout << "Enter a number: ";
    cin >> *ptr;

    cout << "Value stored dynamically: " << *ptr << endl;

    // Deallocating memory
    delete ptr;

    return 0;
}
