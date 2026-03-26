#include<iostream>
#include<queue>
#include<stack>
using namespace std;

int main() {
    queue<int> q;
    int n, x, k;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> x;
        q.push(x);
    }

    cout << "Enter K: ";
    cin >> k;

    if (k > n) k = n;
    if (k <= 1) {
        cout << "No reversal needed\n";
    }
    else {

        stack<int> s;

        for (int i = 0; i < k; i++) {
            s.push(q.front());
            q.pop();
        }

        while (!s.empty()) {
            q.push(s.top());
            s.pop();
        }

        for (int i = 0; i < n - k; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    cout << "Updated Queue: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}