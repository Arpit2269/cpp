#include <iostream>
using namespace std;

class Room {
private:
    int roomNo;
    string roomType;
    float rent;
    bool occupied;

    
public:
    Room(int rNo, string rType, float r) {
        roomNo = rNo;
        roomType = rType;
        rent = r;
        occupied = false;
    }

    void allocate() {
        if (!occupied) {
            occupied = true;
            cout << "Room Allocated Successfully\n";
        } else {
            cout << "Room Already Occupied\n";
        }
    }

    void display() {
        cout << "\nRoom No: " << roomNo
             << "\nType: " << roomType
             << "\nRent: " << rent
             << "\nStatus: " << (occupied ? "Occupied" : "Available") << endl;
    }

    int getRoomNo() { return roomNo; }
};

int main() {
    Room r1(101, "Single", 50000);

    r1.display();
    r1.allocate();
    r1.display();

    return 0;
}