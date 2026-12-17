#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
        Node* pre;

        Node(int val){
            data = val;
            next = pre = NULL;
        }
};

class List{
    
    Node* head;
    Node* tail;
    public:
        List() {
            head = tail = NULL;
        }

        void push_front(int val){
            Node* newNode = new Node(val);
            if(head == NULL){
                head = tail = newNode;
                return;
            }
            else{
                newNode->next = head;
                head->pre = newNode;
                head = newNode;
                return;
            }
        }

        void push_back(int val){
            Node* newNode = new Node(val);
            if(head==NULL){
                head = tail = newNode;
                return;
            }
            else{
                newNode->pre = tail;
                tail->next = newNode;
                tail = newNode;
                return;
            }
        }

        void pop_front(){
            if(head == NULL) return;
            Node* temp = head;
            head = head->next;
            temp->next = NULL;
            head->pre = NULL;
            delete temp;
        }

        void pop_back(){
            if(head == NULL) return;
            Node* temp = head;
            while(temp->next != tail){
                temp = temp->next;
            }
            temp->next = NULL;
            tail->pre = NULL;
            delete tail;
            tail = temp;
        }

        void display(){
            Node* temp = head;
            while(temp != NULL){
                cout<<temp->data<<" ";
                temp = temp->next;
            }
        }
};

int main(){
    List l;
    l.push_front(1);
    l.push_front(2);
    l.push_front(3);  
    l.push_back(4);
    l.pop_front();
    l.pop_back();
    l.display();
    return 0;
}