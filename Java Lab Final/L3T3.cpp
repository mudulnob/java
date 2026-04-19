
//single inheritance

/*
#include<iostream>
using namespace std;
class A{  
 private:  
 int ax;  
public:  
A(){
    ax=10;
    cout<<"Contractor of A class"<<endl;
}  
int getax(){
    return ax;
}
~A(){
    cout<<"Destractor of class A"<<endl;
}
};
class B:public A{  
 private:  
 int bx;  
public:  
B(){
  bx=20;
  cout<<"Constractor of class B "<<endl;
} 
int getbx(){
    return bx;
}

void sum(){
    cout<<"sum:"<< getax()+getbx()<<endl;
}
~B(){
    cout<<"Destractor of class B "<<endl;
}  
} ;
int main(){  
B b;  

b.sum();
return 0;  
} 

*/


//multi-level inheritance

/*
#include<iostream>
using namespace std;
class A{  
 private:  
 int ax;  
public:  
A(){
    ax=10;
    cout<<"Contractor of A class"<<endl;
}  
int getax(){
    return ax;
}
~A(){
    cout<<"Destractor of class A"<<endl;
}
};
class B:public A{  
 private:  
 int bx;  
public:  
B(){
  bx=20;
  cout<<"Constractor of class B "<<endl;
} 
int getbx(){
    return bx;
}

~B(){
    cout<<"Destractor of class B "<<endl;
}  
};

class C:public B{
    int cx;

    public:
    C(){
        cx=30;
        cout<<"Constractor of class C"<<endl;
    }

    int getcx(){
        return cx;
    }
    void sum(){
        cout<<"sum"<<getax()+getbx()+getcx()<<endl;
    }
    ~C(){
        cout<<"Destractor of class C"<<endl;
    }

};
int main(){  
C c;  

c.sum();
return 0;  
} 

*/

//mutipul inheritance

/*

#include<iostream>
using namespace std;
class A{  
 private:  
 int ax;  
public:  
A(){
    ax=10;
    cout<<"Contractor of A class"<<endl;
}  
int getax(){
    return ax;
}
~A(){
    cout<<"Destractor of class A"<<endl;
}
};
class B{  
 private:  
 int bx;  
public:  
B(){
  bx=20;
  cout<<"Constractor of class B "<<endl;
} 
int getbx(){
    return bx;
}

~B(){
    cout<<"Destractor of class B "<<endl;
}  
};

class C:public A,public B{
    int cx;

    public:
    C(){
        cx=30;
        cout<<"Constractor of class C"<<endl;
    }

    int getcx(){
        return cx;
    }
    void sum(){
        cout<<"sum"<<getax()+getbx()+getcx()<<endl;
    }
    ~C(){
        cout<<"Destractor of class C"<<endl;
    }

};
int main(){  
C c;  

c.sum();
return 0;  
} 

*/

//Heirarchical inheritance  

/*

#include<iostream>
using namespace std;
class A{  
private:  
 int ax;  
public:  
A(){
    ax=10;
    cout<<"Constractor of class A"<<endl;
} 

int getAX(){
    return ax;
}
~A(){
    cout<<"DEstractor of class A"<<endl;
}
} ;
class B:public A  {  
private:  
 int bx;  
public:  
B(){
    bx=10;
    cout<<"Constractor of class B"<<endl;
} 

int getBX(){
    return bx;
}
void sumb(){
    cout<<"sum"<<getAX()+getBX()<<endl;
}
~B(){
    cout<<"DEstractor of class B"<<endl;  
 }
}; 
class C:public A { 
private:  
 int cx;  
public:
C(){
    cx=10;
    cout<<"Constractor of class C"<<endl;
} 

int getCX(){
    return cx;
}
void sumc(){
    cout<<"sum"<<getAX()+getCX()<<endl;
}
~C(){
    cout<<"Destractor of class C"<<endl;  
} 
};
int main(){  
B b;  
C c;

b.sumb();
c.sumc();

return 0;  
}

*/

//Hybride inheritance

#include<iostream>
using namespace std;
class A{  
private:  
 int ax;  
public:  
A(){
    ax=10;
    cout<<"Constractor of class A"<<endl;
} 

int getAX(){
    return ax;
}
~A(){
    cout<<"DEstractor of class A"<<endl;
}
} ;
class B:virtual public A  {  
private:  
 int bx;  
public:  
B(){
    bx=10;
    cout<<"Constractor of class B"<<endl;
} 

int getBX(){
    return bx;
}

~B(){
    cout<<"DEstractor of class B"<<endl;  
 }
}; 
class C:virtual public A { 
private:  
 int cx;  
public:
C(){
    cx=10;
    cout<<"Constractor of class C"<<endl;
} 

int getCX(){
    return cx;
}
~C(){
    cout<<"Destractor of class C"<<endl;  
} 
};

class D: public B, public C
{
private:
int dx;
public:
D(){
    dx=40;
    cout<<"Constractor of class D"<<endl;
}
void sum(){
    cout<<"sum:"<<getAX()+getBX()+getCX()+dx<<endl;
}
~D(){
    cout<<"Destractor of class D"<<endl;
}
};
int main(){  
D d;

d.sum();

return 0;
}  