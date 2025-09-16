#include <iostream>
#include <queue>
using namespace std;

class StackOneQ {
    queue<int> q;

public:
    void push(int x) {
        int size = q.size();
        q.push(x);

        for (int i = 0; i < size; i++) {
            q.push(q.front());
            q.pop();
        }
        cout << x << " pushed to stack\n";
    }

    void pop() {
        if (q.empty()) {
            cout << "Stack is Empty!\n";
            return;
        }
        cout << q.front() << " popped from stack\n";
        q.pop();
    }

    void top() {
        if (q.empty()) {
            cout << "Stack is Empty!\n";
            return;
        }
        cout << "Top element: " << q.front() << endl;
    }

    bool empty() {
        return q.empty();
    }
};
