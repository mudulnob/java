#include<iostream>
using namespace std;

int main(){
    int i;
    int arr[]={10,20,30,40,50};
    cin>>i;

    try{
        if(i>4||i<0){
            if(i%2)
            throw(i);
            else
            throw(string("Out of range!"));
        }
        else
        cout<<"arr["<<i<<"]"<<arr[i]<<endl;
    }
    catch(int val){
        cout<<val<<"Out of range"<<endl;
    }
    catch(string s){
        cout<<s<<endl;
    }
    catch(...){
        cout<<"Another type of error!"<<endl;
    }

    return 0;
}