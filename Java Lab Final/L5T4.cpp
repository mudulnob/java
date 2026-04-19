#include <iostream>
#include <utility>
using namespace std;

int main(){
    pair<int,string> px;

    px = make_pair(10,"Rajshahi");

    cout << px.first << endl;
    cout << px.second << endl;

    get<0>(px) = 20;

    pair<int,string> bx = make_pair(50,"Dhaka");

    swap(px,bx);

    return 0;
}