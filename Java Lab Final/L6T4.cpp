#include <iostream>
#include <vector>
using namespace std;

void display(vector<int> &v) {
    for(int x : v)
        cout << x << " ";
    cout << endl;
}

int main() {
    vector<int> v;
    int choice, val, pos;

    do {
        cout << "\n** Advanced Vector Menu **\n";
        cout << "1. push_back\n2. push_front\n3. pop_back\n4. pop_front\n";
        cout << "5. insert at position\n6. erase at position\n7. display\n8. Exit\n";
        cout << "Enter option: ";
        cin >> choice;

        switch(choice) {
        case 1:
            cin >> val;
            v.push_back(val);
            break;

        case 2:
            cin >> val;
            v.insert(v.begin(), val);
            break;

        case 3:
            if(!v.empty()) v.pop_back();
            break;

        case 4:
            if(!v.empty()) v.erase(v.begin());
            break;

        case 5:
            cin >> pos >> val;
            if(pos >=0 && pos <= v.size())
                v.insert(v.begin()+pos, val);
            break;

        case 6:
            cin >> pos;
            if(pos >=0 && pos < v.size())
                v.erase(v.begin()+pos);
            break;

        case 7:
            display(v);
            break;

        case 8:
            cout << "Exit\n";
            break;
        }
    } while(choice != 8);

    return 0;
}