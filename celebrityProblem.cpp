#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main(){
    vector<vector<int>> arr = {{0,1,0},{1,0,0},{0,1,0}};
    stack<int> s;
    int n = arr.size();
    for(int i = 0;i < n;i++)    s.push(i);
    while(s.size()>1){
        int i = s.top();
        s.pop();
        int j = s.top();
        s.pop();
        if(arr[i][j]==1) s.push(j);
        else s.push(i);
    }
    int cele = s.top();
    for(int i = 0;i < n;i++){
        if(i!=cele && (arr[i][cele]==0 || arr[cele][i]==1)){
            cout<<"No celebrity found!";
            return -1;
        }
    }
    cout<<"celebrity is "<<cele<<endl;
    return 0;
}