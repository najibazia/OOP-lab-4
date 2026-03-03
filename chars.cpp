#include <iostream>
#include <queue>
using namespace std;

class Node {
public:
    char data;
    Node* next;

    Node(char d) {
        data = d;
        next = NULL;
    }
};

bool existsInQueue(queue<char> q, char value) {
    while (!q.empty()) {
        if (q.front() == value)
            return true;
        q.pop(); 
    }
    return false;
}

Node* removeChars(Node* head, char arr[], int size) {

    queue<char> q;

    for (int i = 0; i < size; i++) {
        q.push(arr[i]);   
    }

    Node* newHead = NULL;
    Node* tail = NULL;

    Node* temp = head;

    while (temp != NULL) {

        if (!existsInQueue(q, temp->data)) {
            Node* newNode = new Node(temp->data);

            if (newHead == NULL) {
                newHead = newNode;
                tail = newNode;
            } else {
                tail->next = newNode;
                tail = newNode;
            }
        }

        temp = temp->next;
    }

    return newHead;
}

void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL";
}

int main() {
    Node* head = new Node('A');
    head->next = new Node('B');
    head->next->next = new Node('C');
    head->next->next->next = new Node('D');
    head->next->next->next->next = new Node('E');

    char arr[] = {'A', 'C', 'E'};

    Node* result = removeChars(head, arr, 3);

    printList(result);

    return 0;
}
