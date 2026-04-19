#include<iostream>
using namespace std;
class Circuit{
    private:
    double real,img;
    public:
    Circuit(double real,double img){
        this->real=real;
        this->img=img;
    }

    Circuit operator+(Circuit c){
        return Circuit(real+c.real,img+c.img);
    }

    Circuit operator/(Circuit c){
        int denom=c.real*c.real+c.img*c.img;
        int r=(real*c.real+img*c.img)/denom;
        int i=(img*c.real-real*c.img)/denom;

        return Circuit(r,i);
    }

    void display(){
        cout<<real<<"+j"<<img<<endl;
    }
};

int main() {
    Circuit z1(3,4), z2(4,-3), z3(0,6);

    // Parallel: 1/Z = 1/z1 + 1/z2 + 1/z3
    Circuit one(1,0);

    Circuit Z = one/z1 + one/z2 + one/z3;

    // Voltage
    Circuit V(100,50);

    Circuit I = V / Z;

    cout << "Current = ";
    I.display();

    return 0;
}