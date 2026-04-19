#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> qu;
    int choice, val;

    do {
        cout << "\n** Queue **\n";
        cout << "1. Enqueue\n2. Dequeue\n3. Display Front\n4. Display Rear\n5. Check Empty\n6. Exit\n";
        cout << "Enter your option: ";
        cin >> choice;

        switch(choice) {
        case 1:
            cout << "Enter value: ";
            cin >> val;
            qu.push(val);
            break;

        case 2:
            if(!qu.empty()) {
                cout << "Dequeued: " << qu.front() << endl;
                qu.pop();
            } else {
                cout << "Queue is empty\n";
            }
            break;

        case 3:
            if(!qu.empty())
                cout << "Front element: " << qu.front() << endl;
            else
                cout << "Queue is empty\n";
            break;

        case 4:
            if(!qu.empty())
                cout << "Rear element: " << qu.back() << endl;
            else
                cout << "Queue is empty\n";
            break;

        case 5:
            cout << (qu.empty() ? "Queue is empty\n" : "Queue is not empty\n");
            break;

        case 6:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }
    } while(choice != 6);

    return 0;
}