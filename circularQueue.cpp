#include<iostream>
using namespace std;

class CircularQueue{
    int* arr;
    int size,cap;
    int f,r;
    public:
        CircularQueue(int s){
            cap = s;
            arr = new int[cap];
            size = 0;
            f = 0;
            r = -1;
        }

        void push(int val){
            if(size == cap) return;
            r = (r+1)%cap;
            arr[r] = val;
            size++; 
        }

        void pop(){
            if(empty()) return;
            f = (f+1)%cap;
            size--;
        }

        int front(){
            if(empty()) return -1;
            return arr[f];
        }

        bool empty(){
            return size == 0;
        }

};

int main(){
    CircularQueue cq(3);
    cout<<cq.front()<<endl;
    cq.pop();
    cq.push(1);
    cq.push(2);
    cq.push(3);
    cq.push(4);
    cq.pop();
    cq.push(5);
    cout<<cq.front()<<endl;
    return 0;
}