#include <iostream>
using namespace std;

class Test {
private:
    int x;
    int y;
    static int z;   // shared among all objects

public:
    // i) Default constructor
    Test() {
        x = 0;
        y = 0;
        z++;
    }

    // ii) Parameterized constructor
    Test(int a, int b) {
        x = a;
        y = b;
        z++;
    }

    // iii) Copy constructor
    Test(const Test &obj) {
        x = obj.x;
        y = obj.y;
        z++;
    }

    // v) Method to initialize x and y
    void setData(int a, int b) {
        x = a;
        y = b;
    }

    // vi) Display only z
    void showZ() const {
        cout << "Total objects created (z): " << z << endl;
    }

    // vii) Display x, y, z (no modification allowed)
    void display() const {
        cout << "x = " << x << ", y = " << y << ", z = " << z << endl;
    }

    // Getter for x
    int getX() const {
        return x;
    }

    // Getter for y
    int getY() const {
        return y;
    }

    // Destructor
    ~Test() {
        cout << "Object destroyed\n";
    }
};

// initialize static member
int Test::z = 0;

int main() {

    // viii) Create five objects
    Test t1;              // default
    Test t2(10, 20);      // parameterized
    Test t3(5, 50);
    Test t4 = t2;         // copy constructor
    Test t5;

    t5.setData(15, 60);

    cout << "\n--- Display Objects ---\n";
    t1.display();
    t2.display();
    t3.display();
    t4.display();
    t5.display();

    // vi) display z only
    cout << "\n";
    t1.showZ();

    // ix) Find sum of x
    int sumX = t1.getX() + t2.getX() + t3.getX() + t4.getX() + t5.getX();
    cout << "\nSum of x = " << sumX << endl;

    // x) Find object with maximum y
    int maxY = t1.getY();
    int objNo = 1;

    if (t2.getY() > maxY) { maxY = t2.getY(); objNo = 2; }
    if (t3.getY() > maxY) { maxY = t3.getY(); objNo = 3; }
    if (t4.getY() > maxY) { maxY = t4.getY(); objNo = 4; }
    if (t5.getY() > maxY) { maxY = t5.getY(); objNo = 5; }

    cout << "Object " << objNo << " has maximum y = " << maxY << endl;

    return 0;
}