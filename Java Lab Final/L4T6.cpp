#include <iostream>
using namespace std;

class A {
private:
    int x;

public:
    friend void Add(A &a, int val);
    friend void IncX(A &a, int m);
    friend void DecX(A &a, int n);

    void display() {
        cout << "x = " << x << endl;
    }
};

void Add(A &a, int val) {
    a.x = val;
}

void IncX(A &a, int m) {
    a.x += m;
}

void DecX(A &a, int n) {
    a.x -= n;
}

int main() {
    A obj;

    Add(obj, 10);
    obj.display();

    IncX(obj, 5);
    obj.display();

    DecX(obj, 3);
    obj.display();

    return 0;
}