#include<iostream>
#include<vector>

using namespace std;

class Stack{
    vector<int> v;
    public:
        int peak(){
            if(isEmpty()){
                cout<<"Stack is Empty!"<<endl;
                return -1;
            }
            int n = v.size();
            return v[n-1];
        }

        void push(int val){
            v.push_back(val);
        }

        void pop(){
            if(isEmpty()){
                cout<<"Stack is Empty!"<<endl;
                return;
            }
            v.pop_back();
        }

        bool isEmpty(){
            return v.size() == 0;
        }

        void display(){
            while(!isEmpty()){
                cout<<v[v.size()-1]<<endl;
                v.pop_back();
            }
        }
};

int main(){
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.pop();
    cout<<"Is stack empty "<<s.isEmpty()<<endl;
    cout<<"The top value is "<<s.peak()<<endl;
    s.display();
    return 0;
}