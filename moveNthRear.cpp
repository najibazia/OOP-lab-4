#include<iostream>
using namespace std;

class Queue {
private:
    struct Node {
        int Data;
        Node* next;
        Node(int data) {
            Data = data;
            next = nullptr;
        }
    };

    Node* front;
    Node* rear;

public:
    Queue() {
        front = rear = nullptr;
    }
    void enqueue(int value) {
        Node* newNode = new Node(value);

        if (rear == nullptr) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
    }
    int dequeue() {
        if (front == nullptr) {
            cout << "Queue Empty ";
            return -1;
        }
        Node* temp = front;
        int val = temp->Data;
        front = front->next;
        if (front == nullptr)
            rear = nullptr;
        delete temp;
        return val;
    }
    void moveNthToRear(int n) {

        if (n <= 0 || front == nullptr || front == rear)
            return;
        Node* prev = nullptr;
        Node* curr = front;
        for (int i = 1; i < n && curr != nullptr; i++) {
            prev = curr;
            curr = curr->next;
        }
        if (curr == nullptr || curr == rear)
            return;
        if (prev == nullptr)   
            front = curr->next;
        else
            prev->next = curr->next;
        rear->next = curr;
        curr->next = nullptr;
        rear = curr;
    }
    void display() {
        Node* temp = front;
        while (temp != nullptr) {
            cout << temp->Data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};
int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60);

    cout << "Original Queue: ";
    q.display();

    q.moveNthToRear(2);

    cout << "After moveNthToRear(2): ";
    q.display();

    return 0;
}