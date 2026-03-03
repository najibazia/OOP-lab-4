#include<iostream>
using namespace std;

class Stack {
private:
    int* arr;
    int top;
    int capacity;
public:
    Stack(int cap=10) {
        capacity = cap;
        arr = new int[capacity];
        top = -1;
    }

    void push(int value) {
        if(top == capacity-1) {
            int* newArr = new int[capacity*2];
            for(int i=0;i<capacity;i++)
                newArr[i]=arr[i];
            delete[] arr;
            arr = newArr;
            capacity *= 2;
        }
        arr[++top] = value;
    }
    int pop() {
        if(top==-1) throw "Empty";
        return arr[top--];
    }
    int peek() {
        if(top==-1) throw "Empty";
        return arr[top];
    }
    bool isEmpty() {
        return top==-1;
    }
    int getSize() {
        return top+1;
    }
    void display() {
        for(int i=0;i<=top;i++)
            cout<<arr[i]<<" ";
        cout<<endl;
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    cout<<"Pop: "<<s.pop()<<endl;
    cout<<"Top: "<<s.peek()<<endl;

    return 0;
}