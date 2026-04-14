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
	int f;
	int r;

public:
	myQueue(int s = 0) {
		size = s;
		arr = new T[size];
		f = -1;
		r = -1;
	}

	void enQueue(T value) {
		if (isFull()) {
			cout << "Queue is full\n";
		}
		else {
			if (f == -1) f = 0;
			r++;
			arr[r] = value;
		}
	}

	T deQueue() {
		if (isEmpty()) {
			cout << "Queue is empty\n";
			return T();
		}

		T temp = arr[f];

		if (f == r) {
			f = r = -1;
		}
		else {
			f++;
		}

		return temp;
	}

	T front() const {
		if (!isEmpty())
			return arr[f];
		else {
			cout << "Queue is empty\n";
			return T();
		}
	}

	bool isEmpty() const {
		return (f == -1);
	}

	bool isFull() const {
		return (r == size - 1);
	}

	void display() const {
		if (isEmpty()) {
			cout << "Queue is empty\n";
			return;
		}

		cout << "Queue elements: ";
		for (int i = f; i <= r; i++) {
			cout << arr[i] << " ";
		}
		cout << endl;
	}

	~myQueue() {
		delete[] arr;
	}
};

int main() {
	int size;
	cout << "Enter size of queue: ";
	cin >> size;

	myQueue<int> q(size);

	int choice, value;

	while (true) {
		cout << "\n--- Queue Menu ---\n";
		cout << "1. Enqueue\n";
		cout << "2. Dequeue\n";
		cout << "3. Front\n";
		cout << "4. Display\n";
		cout << "5. Check Empty\n";
		cout << "6. Check Full\n";
		cout << "0. Exit\n";
		cout << "Enter choice: ";
		cin >> choice;

		if (choice == 1) {
			cout << "Enter value: ";
			cin >> value;
			q.enQueue(value);
		}
		else if (choice == 2) {
			cout << "Removed: " << q.deQueue() << endl;
		}
		else if (choice == 3) {
			cout << "Front: " << q.front() << endl;
		}
		else if (choice == 4) {
			q.display();
		}
		else if (choice == 5) {
			if (q.isEmpty())
				cout << "Queue is empty\n";
			else
				cout << "Queue is not empty\n";
		}
		else if (choice == 6) {
			if (q.isFull())
				cout << "Queue is full\n";
			else
				cout << "Queue is not full\n";
		}
		else if (choice == 0) {
			cout << "Exiting...\n";
			break;
		}
		else {
			cout << "Invalid choice\n";
		}
	}

	return 0;
}
