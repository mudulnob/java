#include<iostream>
using namespace std;

template<class t1,class t2>
class A{
    t1 x;
    t2 y;

    public:
    void setData(t1 a,t2 b){
        x=a;
        y=b;
    }

    auto getSum(){
        return x+y;
    }
};

int main(){
    A<int,int>a1;
    a1.setData(10,6);
    cout<<"Sum is"<<a1.getSum()<<endl;

    A<int,double>a2;
    a2.setData(10,6.3);
    cout<<"Sum is"<<a2.getSum()<<endl;

    A<double,int>a3;
    a3.setData(10.4,6);
    cout<<"Sum is"<<a3.getSum()<<endl;

    A<double,double>a4;
    a4.setData(10.3,6.5);
    cout<<"Sum is"<<a4.getSum()<<endl;
}