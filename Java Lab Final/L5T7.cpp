#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue<int> qu;

    qu.push(10);
    qu.push(20);
    qu.push(30);

    cout << qu.front() << endl;
    cout << qu.back() << endl;

    qu.pop();

    cout << qu.front() << endl;

    cout << qu.empty() << endl;

    return 0;
}