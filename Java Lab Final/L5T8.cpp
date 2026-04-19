#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

void Display(list<int> li){
    for(auto it = li.begin(); it != li.end(); it++)
        cout << *it << " ";
    cout << endl;
}

void DisplayRev(list<int> li){
    for(auto it = li.rbegin(); it != li.rend(); it++)
        cout << *it << " ";
    cout << endl;
}

bool isEven(int x){
    return x%2==0;
}

int main(){
    list<int> li;

    li.push_back(1);
    li.push_back(2);
    li.push_back(3);
    li.push_back(4);
    li.push_back(5);
    li.push_back(6);
    li.push_back(7);
    li.push_back(8);

    li.push_front(100);
    li.push_front(200);

    Display(li);
    DisplayRev(li);

    cout << li.front() << endl;
    cout << li.back() << endl;

    li.pop_back();
    li.pop_front();

    auto it = find(li.begin(), li.end(), 5);

    if(it != li.end())
        li.insert(it,50);

    li.sort();
    li.unique();

    li.remove(3);
    li.remove_if(isEven);

    list<int> li2;
    li2.assign(li.begin(), li.end());

    li2.assign({10,20,30});

    Display(li2);

    return 0;
}