#include<iostream>
using namespace std;

template <typename T>
class abstractQueue {
public:
	virtual void enQueue(T value) = 0;
	virtual T deQueue() = 0;
	virtual T front() const = 0;
	virtual bool isEmpty() const = 0;
	virtual bool isFull() const = 0;
	virtual ~abstractQueue() {}
};

template <typename T>
class myQueue : public abstractQueue<T> {
	int size;
	T* arr;
	int f, r;

public:
	myQueue(int s = 0) {
		size = s;
		arr = new T[size];
		f = -1;
		r = -1;
	}

	void enQueue(T value) {
		if (isFull()) cout << "Queue is full\n";
		else {
			if (f == -1) f = 0;
			arr[++r] = value;
		}
	}

	T deQueue() {
		if (isEmpty()) {
			cout << "Queue is empty\n";
			return T();
		}
		T temp = arr[f];
		if (f == r) f = r = -1;
		else f++;
		return temp;
	}

	T front() const {
		if (!isEmpty()) return arr[f];
		cout << "Queue is empty\n";
		return T();
	}

	bool isEmpty() const { return f == -1; }
	bool isFull() const { return r == size - 1; }

	void display() const {
		if (isEmpty()) {
			cout << "No pending tickets\n";
			return;
		}
		cout << "Pending Tickets: ";
		for (int i = f; i <= r; i++)
			cout << arr[i] << " ";
		cout << endl;
	}

	~myQueue() { delete[] arr; }
};

int main() {
	myQueue<int> tickets(5);

	tickets.enQueue(1001);
	tickets.enQueue(1002);
	tickets.enQueue(1003);

	tickets.display();

	cout << "Next Ticket: " << tickets.front() << endl;

	cout << "Resolved Ticket: " << tickets.deQueue() << endl;

	tickets.display();

	return 0;
}