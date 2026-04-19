#include<iostream>
using namespace std;

class A{
    private:
    int a,b;

    public:
    A(){
        a=0;
        b=0;
    }
    void setter(int x,int y){
        a=x;
        b=y;  
    }

    A(const A &obj){
        a=obj.a;
        b=obj.b;
    }

    void display(){
        cout<<"a:"<<a<<"b:"<<b<<endl;
    }
};

int main(){
    A t1;
    t1.setter(10,20);

    A t2;
    t2=t1;


    t1.display();
    t2.display();



    
    return 0;
}