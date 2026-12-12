#include<iostream>
#include<vector>
using namespace std;

int partition(vector<int>& arr,int st,int end){
    int pivot = arr[end];
    int idx = st-1;
    for(int i=st;i<end;i++){
        if(arr[i]<=pivot){
            idx++;
            swap(arr[i],arr[idx]);
        }
    }
    idx++;
    swap(arr[end],arr[idx]);
    return idx;
}

void quickSort(vector<int>& arr,int st,int end){
    if(st<end){
        int pivotIdx = partition(arr,st,end);
        quickSort(arr,st,pivotIdx-1);
        quickSort(arr,pivotIdx+1,end);
    }
}

int main(){
    vector<int> arr = {5,2,6,4,1,3};
    quickSort(arr,0,arr.size()-1);
    for(int val: arr) cout<<val<<" ";
    return 0;
}