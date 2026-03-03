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

    Node* first;
    Node* last;

public:
    Queue() {
        first = last = nullptr;
    }

    void enqueue(int value) {
        Node* newNode = new Node(value);

        if (last == nullptr) {     
            first = last = newNode;
        } else {
            last->next = newNode;
            last = newNode;
        }
    }

    int dequeue() {
        if (first == nullptr) {
            cout << "Empty Queue" << endl;
            return 0;
        }

        Node* temp = first;
        int value = temp->Data;
        first = first->next;

        if (first == nullptr)
            last = nullptr;

        delete temp;
        return value;
    }

    void moveNthFront(int n) {
        if (n <= 1 || first == nullptr)
            return;

        Node* prev = nullptr;
        Node* curr = first;

        // move to nth node
        for (int i = 1; i < n && curr != nullptr; i++) {
            prev = curr;
            curr = curr->next;
        }

        // if n > size
        if (curr == nullptr)
            return;

        // detach nth node
        prev->next = curr->next;

        if (curr == last)
            last = prev;

        // move to front
        curr->next = first;
        first = curr;
    }

    void display() {
        Node* temp = first;
        while (temp != nullptr) {
            cout << temp->Data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Queue q;

    q.enqueue(5);
    q.enqueue(11);
    q.enqueue(34);
    q.enqueue(67);
    q.enqueue(43);
    q.enqueue(55);

    cout << "Original Queue: ";
    q.display();

    q.moveNthFront(3);

    cout << "After moveNthFront(3): ";
    q.display();

    return 0;
}