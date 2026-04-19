#include <iostream>
using namespace std;

class Test {
public:
    void Sum(int a) {
        cout << "Sum = " << a << endl;
    }

    void Sum(int a, int b) {
        cout << "Sum = " << a + b << endl;
    }

    void Sum(double a, int b) {
        cout << "Sum = " << a + b << endl;
    }

    void Sum(int a, double b) {
        cout << "Sum = " << a + b << endl;
    }

    void Sum(double a, double b) {
        cout << "Sum = " << a + b << endl;
    }
};

int main() {
    Test t;
    t.Sum(10);
    t.Sum(10,20);
    t.Sum(5.7,20);
    t.Sum(10,2.6);
    t.Sum(10.5,20.7);
    return 0;
}