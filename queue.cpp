#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int val){
            data = val;
            next = NULL;
        }
};

class Queue{
    public:
    Node* head;
    Node* tail;

    
        Queue(){
            head = tail = NULL;
        }

        void push(int val){
            Node* newNode = new Node(val);
            if(empty()){
                head = tail = newNode;
            }
            else{
                tail->next = newNode;
                tail = newNode;
            }
        }

        void pop(){
            if(empty()){
                cout<<"Queue is empty!"<<endl;
                return;
            }
            Node* oldNode = head;
            head = head->next;
            delete oldNode;
        }

        int front(){
            if(empty()){
                cout<<"Queue is empty!"<<endl;
                return -1;
            }
            else return head->data;
        }

        bool empty(){
            return head == NULL;
        }
};

int main(){
    Queue q;
    q.pop();
    cout<<q.front()<<endl;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.pop();
    cout<<q.front()<<endl;
    while(q.head != NULL){
        cout<<q.head->data<<endl;
        q.pop();
    }
    return 0;
}