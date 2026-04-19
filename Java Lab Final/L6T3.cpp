#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    int choice, val, pos;

    do {
        cout << "\n** Vector (Linked List Style) **\n";
        cout << "1. Insert\n2. Delete\n3. Update\n4. Search\n5. Exit\n";
        cout << "Enter your option: ";
        cin >> choice;

        switch(choice) {
        case 1:
            cout << "Enter value: ";
            cin >> val;
            v.push_back(val);
            break;

        case 2:
            if(!v.empty()) {
                v.pop_back();
                cout << "Last element deleted\n";
            } else {
                cout << "Vector is empty\n";
            }
            break;

        case 3:
            cout << "Enter position: ";
            cin >> pos;
            if(pos >= 0 && pos < v.size()) {
                cout << "Enter new value: ";
                cin >> val;
                v[pos] = val;
            } else {
                cout << "Invalid position\n";
            }
            break;

        case 4:
            cout << "Enter value to search: ";
            cin >> val;
            for(int i=0;i<v.size();i++) {
                if(v[i]==val) {
                    cout << "Found at index " << i << endl;
                    break;
                }
            }
            break;

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while(choice != 5);

    return 0;
}