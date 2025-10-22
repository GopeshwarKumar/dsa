#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;

int main(){
    queue<int>q;
    stack<int>s;
    q.push(3);
    q.push(5);
    q.push(9);
    q.push(23);
    q.push(1);
    q.push(4);

    int k=3;
    for(int i=0; i<k; i++){
        int elem=q.front();
        s.push(elem);
        q.pop();
    }

    while(!s.empty()){
        int elem=s.top();
        q.push(elem);
        s.pop();
    }


    int size=q.size()-k;
    while(size--){
        int elem=q.front();
        q.pop();
        q.push(elem);
    }

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    

    return 0;
}
// g++ Rverse_first_K_Elements.cpp