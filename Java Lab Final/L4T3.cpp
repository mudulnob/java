#include<iostream>
using namespace std;

class remote{
    private:
    int temparature;

    public:
    remote(){
        temparature=25;
    }

    void operator++(){
        temparature++;
    }

    void operator--(){
        temparature--;
    }

    void display(){
        cout<<"Temparature is :"<<temparature<<endl;
    }


};

int main(){
    remote r;

    ++r;
    r.display();

    --r;
    r.display();

    return 0;
}