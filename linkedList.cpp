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
                head = newNode;
                return;
            }
            else{
                newNode->next = head;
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
            delete temp;
        }

        void pop_back(){
            if(head == NULL) return;
            Node* temp = head;
            while(temp->next != tail){
                temp = temp->next;
            }
            temp->next = NULL;
            delete tail;
            tail = temp;
        }

        void insert(int val,int pos){
            if(pos<0) return;
            if(pos==0){ 
                push_front(val);
                return;
            }
            
            Node* temp = head;
            for(int i=0;i<pos-1;i++){
                if(temp==NULL) return;
            }
                temp = temp->next;
            Node* newNode = new Node(val);
            newNode->next = temp->next;
            temp->next = newNode;
        }

        void search(int val){
            Node* temp = head;
            int idx = 0;
            while(temp != NULL){
                if(temp->data == val){
                    cout<<"Element Found at index "<<idx<<endl;
                    return;
                }
                temp = temp->next; 
                idx++;
            }
            cout<<"Element Not Found!"<<endl;
        }

        void printList(){
            Node* temp = head;
            while(temp != NULL){
                cout<<temp->data<<" -> ";
                temp = temp->next;
            }
            cout<<"NULL"<<endl;
        }
};

int main(){
    List ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    //ll.pop_front();
    //ll.pop_back();
    ll.insert(4,1);
    ll.printList();
    ll.search(4);
    return 0;
}