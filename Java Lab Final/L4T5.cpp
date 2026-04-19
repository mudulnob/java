#include <iostream>
using namespace std;

class A {
public:
    virtual void Print() = 0; // pure virtual
};

class B : public A {
public:
    void Print() {
        cout << "Inside Print() of class B" << endl;
    }
};

int main() {
    // A a; 

    B b;
    b.Print();

    A *p;
    p = &b;
    p->Print();

    return 0;
}