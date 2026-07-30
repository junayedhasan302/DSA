// JUNAYED HASAN
#include <bits/stdc++.h>
using namespace std;

const int MAX = 50;

int q[MAX];
int frontt = -1;
int rear = -1;

// check empty
bool isEmpty() {
    return (frontt == -1);
}

// check full
bool isFull() {
    return (rear == MAX - 1);
}

// enqueue
void enqueue(int value) {
    if (isFull()) {
        cout << "Queue is FULL\n";
        return;
    }

    if (frontt == -1) {
        frontt = 0;
    }

    rear++;
    q[rear] = value;

    cout << "Enqueued: " << value << endl;
}

// dequeue
void dequeue() {
    if (isEmpty()) {
        cout << "Queue is EMPTY\n";
        return;
    }

    cout << "Dequeued: " << q[frontt] << endl;
    frontt++;

    if (frontt > rear) {
        frontt = -1;
        rear = -1;
    }
}

// peek
void peek() {
    if (isEmpty()) {
        cout << "Queue is EMPTY\n";
        return;
    }

    cout << "Front Element: " << q[frontt] << endl;
}

// display
void display() {
    if (isEmpty()) {
        cout << "Queue is EMPTY\n";
        return;
    }

    cout << "Queue: ";
    for (int i = frontt; i <= rear; i++) {
        cout << q[i] << " ";
    }
    cout << endl;
}

// main
int main() {
    int choice, value;

    do {
        cout << "\n===== QUEUE MENU =====\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter value: ";
            cin >> value;
            enqueue(value);
            break;

        case 2:
            dequeue();
            break;

        case 3:
            peek();
            break;

        case 4:
            display();
            break;

        case 5:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
