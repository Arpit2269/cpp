#include <iostream>
using namespace std;

int main() {
    int n, num;
    int largest, smallest;

    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter the elements:\n";
    cin >> num;
    largest = smallest = num;

    for (int i = 1; i < n; i++) {
        cin >> num;

        if (num > largest)
            largest = num;

        if (num < smallest)
            smallest = num;
    }

    cout << "Largest number = " << largest << endl;
    cout << "Smallest number = " << smallest << endl;

    return 0;
}
