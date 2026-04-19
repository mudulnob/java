#include<iostream>
#include<stack>
using namespace std;

int main() {
    stack<int> st;
    int choice, value;

    while(true) {
        cout << "\n\n   ** Stack **\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Display Top\n";
        cout << "4. Check Empty\n";
        cout << "5. Exit\n";
        cout << "Enter your option: ";
        cin >> choice;

        switch(choice) {

            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                st.push(value);
                cout << value << " pushed into stack.";
                break;

            case 2:
                if(st.empty()) {
                    cout << "Stack is empty! Cannot pop.";
                } else {
                    cout << st.top() << " popped from stack.";
                    st.pop();
                }
                break;

            case 3:
                if(st.empty()) {
                    cout << "Stack is empty!";
                } else {
                    cout << "Top element: " << st.top();
                }
                break;

            case 4:
                if(st.empty()) {
                    cout << "Stack is empty.";
                } else {
                    cout << "Stack is NOT empty.";
                }
                break;

            case 5:
                cout << "Exiting program...";
                return 0;

            default:
                cout << "Invalid option! Try again.";
        }
    }

    return 0;
}