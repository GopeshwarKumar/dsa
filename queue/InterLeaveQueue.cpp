#include<iostream>
#include<stack>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

int main(){
    queue<int>q;
    queue<int>q1;
    queue<int>q2;
    q.push(4);
    q.push(3);
    q.push(9);
    q.push(7);
    q.push(10);
    q.push(19);

    int size=q.size()/2;
    while(size>0){
        q1.push(q.front());
        q.pop();
        size--;
    }
    int i=1;
    while(!q1.empty()){
        if(i%2==0){
            q2.push(q1.front());
            q1.pop();
        }else{
            q2.push(q.front());
            q.pop();
        }
        i++;
    }

    while(!q2.empty()){
        cout<<q2.front()<<" ";
        q2.pop();
    }

    return 0;
}
// g++ InterLeaveQueue.cpp