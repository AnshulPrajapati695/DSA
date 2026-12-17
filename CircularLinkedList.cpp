#include<iostream>
using namespace std;

class Node{
    public :
        int data;
        Node* next;

        Node(int val){
            data = val;
            next = NULL;
        }
};

class List{
    Node* head;
    Node* tail;
    public :
        List(){
            head = tail = NULL;
        }

        void push_front(int val){
            Node* newNode = new Node(val);
            if(head==NULL){
                head = tail = newNode;
                tail->next = head;
                return;
            }
            else{
                newNode->next = head;
                head = newNode;
                tail->next = head;
                return;
            }
        }

        void push_back(int val){
            Node* newNode = new Node(val);
            if(head==NULL){
                head = tail = newNode;
                tail->next = head;
                return;
            }
            else{
                tail->next = newNode;
                tail = newNode;
                newNode->next = head;
                return;
            }
        }

        void pop_front(){
            if(head == NULL) return;
            else if(head == tail){
                delete head;
                head = tail = NULL;
            }
            else{
                Node* temp = head;
                head = head->next;
                tail->next = head;
                temp->next = NULL;
                delete temp;
            
        }

        void pop_back(){
            if(head == NULL) return;
            Node* temp = head;
            while(temp->next != tail){
                temp = temp->next;
            }
            temp->next = head;
            tail->next = NULL;
            delete tail;
            tail = temp;
        }

        void printList(){
            if(head==NULL) return;
            cout<<head->data<<" -> ";
            Node* temp = head->next;
            while(temp != head){
                cout<<temp->data<<" -> ";
                temp = temp->next;
            }
            cout<<head->data<<endl;
        }
};

int main(){
    List ll;
    ll.push_front(1);
    ll.push_front(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.pop_front();
    ll.pop_back();
    ll.printList();
    return 0;
}