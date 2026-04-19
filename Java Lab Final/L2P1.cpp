#include<iostream>
using namespace std;

class test{
    private:
    int x;
    int y;
    static int z;

    public:
    test(){
       x=0;
       y=0;
       z++;

    }
    test(int x,int y){
        this->x=x;
        this->y=y;
        z++;
    }

    test(const test &obj){
        x=obj.x;
        y=obj.y;
        z++;
    }

    void intxy(int x,int y){
        this->x=x;
        this->y=y;
    }

    void showZ() const{
        cout<<"Total object created (z)"<<z<<endl;
    }

    void display()const{
        cout<<"x:"<<x<<"y:"<<y<<"z:"<<z<<endl;
    }

    int getX() const{
        return x;
    }

    int getY()const{
        return y;
    }

    void show(){
        cout<<"x:"<<x<<"y:"<<y<<endl;
    }

    ~test(){
        cout<<"Object has destroyed sussecfully."<<endl;
    }


};

int test::z=0;

int main(){
    test t1;
    test t2(10,20);
    test t3(4,6);
    test t4;
    t4=t2;
    test t5(22,25);


    t1.show();
    t2.show();
    t3.show();
    t4.show();
    t5.show();

    t1.showZ();

    int sum=t1.getX()+t2.getX()+t3.getX()+t4.getX()+t5.getX();
    cout<<"Sum of X:"<<sum<<endl;

    int min=t1.getY();
    int obj=1;

    if(t2.getY()<min){min=t2.getY();obj=2;}
    if(t3.getY()<min){min=t3.getY();obj=3;}
    if(t4.getY()<min){min=t4.getY();obj=4;}
    if(t5.getY()<min){min=t5.getY();obj=5;}

    cout<<"Minimun value of y:"<<min<<"has the "<<obj<<endl;


}
