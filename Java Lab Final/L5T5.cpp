#include <iostream>
#include <tuple>
using namespace std;

int main(){
    tuple<int,string,double> tx;

    tx = make_tuple(100,"Kamal",3.5);

    cout << get<0>(tx) << endl;
    cout << get<1>(tx) << endl;
    cout << get<2>(tx) << endl;

    get<2>(tx) = 3.7;

    tuple<int,string,double> bx = make_tuple(200,"Rahim",4.5);

    swap(tx,bx);

    return 0;
}