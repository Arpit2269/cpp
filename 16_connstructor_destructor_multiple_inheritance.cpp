#include <iostream>
using namespace std;
class aaa {
    public:
aaa(){
    cout<< "aaa const\n";
}
~aaa(){
    cout<<"aaa dest\n";
}
};
class bbb {
    public:
bbb(){
    cout<< "bbb const\n";
}
~bbb(){
    cout<<"bbb dest\n";
}
};
class ccc : public aaa, public bbb{
    public:
    ccc(){
        cout<<"ccc const\n";
    }
    ~ccc(){
        cout<<"ccc dest\n";
    }
};
int main (){
    ccc c;
    return 0;
}