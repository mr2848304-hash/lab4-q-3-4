#include<iostream>
#include<stack>
using namespace std;

template <typename T>
class QueueUsingStacks {
    stack<T> s1; 
    stack<T> s2; 

public:

    void enqueue(T value) {
        s1.push(value);
    }

    T dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return T();
        }

        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        T temp = s2.top();
        s2.pop();
        return temp;
    }

    T front() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return T();
        }

        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        return s2.top();
    }

    bool isEmpty() {
        return s1.empty() && s2.empty();
    }

    // Display
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return;
        }

        stack<T> temp1 = s1;
        stack<T> temp2 = s2;

        cout << "Queue elements: ";

        while (!temp2.empty()) {
            cout << temp2.top() << " ";
            temp2.pop();
        }

        stack<T> rev;
        while (!temp1.empty()) {
            rev.push(temp1.top());
            temp1.pop();
        }

        while (!rev.empty()) {
            cout << rev.top() << " ";
            rev.pop();
        }

        cout << endl;
    }
};

int main() {
    QueueUsingStacks<int> q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    q.display();  

    cout << "Dequeued: " << q.dequeue() << endl; 
    cout << "Front: " << q.front() << endl;      

    q.display();  

    return 0;
}
