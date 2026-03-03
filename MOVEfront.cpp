#include<iostream>
using namespace std;
class moventhfront{
    private:
        struct Node{
            int data;
            Node *next;
            Node(int d){
                data = d;
                next = nullptr;
            }
        };
    Node *first;
    Node *last;

    public:
        moventhfront(){
            first = last = nullptr; //constructor 
        }
        void enqueue(int value){
            Node *newNode = new Node(value);
            if( last = nullptr){
                first = last = nullptr;
            }  
        }
};