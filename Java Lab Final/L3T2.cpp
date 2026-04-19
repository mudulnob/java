//Single inheritance  

/*
#include<iostream>
using namespace std;

class A{  
 private:  
 int x=10;  
protected:  
 int y=20;  
public:  
 int z=30;
 
 int getX(){
    return x;
 }
}; 
class B:public A{ 
public: 
void show(){
    cout<<"X:"<<getX()<<" Y:"<<y<<" Z:"<<z<<endl;
}  
};
int main(){  
B b;  
b.show();  
return 0;  
}

*/

//Multi-level inheritance

/*
#include<iostream>
using namespace std;

class A{  
 private:  
 int x=10;  
protected:  
 int y=20;  
public:  
 int z=30;
 
 int getX(){
    return x;
 }
}; 
class B:public A{ };
class C:public B{ 
public: 
void show(){
    cout<<"X:"<<getX()<<" Y:"<<y<<" Z:"<<z<<endl;
}
};  
int main(){  
C c;
c.show();  
return 0;  
}

*/

//Multipul Inheritance

/*
#include<iostream>
using namespace std;

class A{  
 private:  
 int ax=10;  
protected:  
 int ay=20;  
public:  
 int az=30;
 
 int getAX(){
    return ax;
 }
}; 
class B{
    private:  
 int bx=40;  
protected:  
 int by=50;  
public:  
 int bz=60;
 
 int getBX(){
    return bx;

 }
};
class C:public A,public B{ 
public: 
void show(){
    cout<<"AX:"<<getAX()<<" AY:"<<ay<<" AZ:"<<az<<endl;
    cout<<"BX:"<<getBX()<<" BY:"<<by<<" BZ:"<<bz<<endl;
    
}
};  
int main(){  
C c;
c.show();  
return 0;  
}

*/

//hyrarical inheritance

/*
#include <iostream>
using namespace std;

class A {
private:
    int x = 10;
protected:
    int y = 20;
public:
    int z = 30;

    int getX() {
        return x;
    }
};

class B : public A {
public:
    void displayB() {
        cout << "B -> x = " << getX() << ", y = " << y << ", z = " << z << endl;
    }
};

class C : public A {
public:
    void displayC() {
        cout << "C -> x = " << getX() << ", y = " << y << ", z = " << z << endl;
    }
};

int main() {
    B b;
    C c;

    b.displayB();
    c.displayC();

    return 0;
}

*/

//hybride inheritance 

#include <iostream>
using namespace std;

class A {
private:
    int x = 10;
protected:
    int y = 20;
public:
    int z = 30;

    int getX() {
        return x;
    }
};

class B :virtual public A {};

class C :virtual public A {};
class D:public B,public C{ 
public: 
void show(){
    cout<<"X:"<<getX()<<" Y:"<<y<<" Z:"<<z<<endl;   
}
};  

int main() {
   D d;

    d.show();

    return 0;
}


