#include <iostream>
using namespace std;

class Library {
private:
    int bookID;
    string title;
    string author;
    bool isIssued;

public:
    
    Library(int id, string t, string a) {
        bookID = id;
        title = t;
        author = a;
        isIssued = false;
        cout << "\nConstructor called for Book ID: " << bookID;
    }

    void displayBook() {
        cout << "\nBook ID: " << bookID;
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nStatus: ";
        if(isIssued)
            cout << "Issued";
        else
            cout << "Available";
        
    }

    void issueBook() {
        if(!isIssued) {
            isIssued = true;
            cout << "\nBook issued successfully!";
        } else {
            cout << "\nBook already issued!";
        }
    }

    void returnBook() {
        if(isIssued) {
            isIssued = false;
            cout << "\nBook returned successfully!";
        } else {
            cout << "\nBook was not issued!";
        }
    }

    
    ~Library() {
        cout << "\nDestructor called for Book ID: " << bookID;
    }
};

int main() {

    Library book1(101, "C++ Programming", "anse c");
    Library book2(102, "Data Structures", "Mark");

    book1.displayBook();
    book1.issueBook();
    book1.returnBook();

    book2.displayBook();

    return 0;
}
