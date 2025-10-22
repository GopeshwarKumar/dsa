#include<iostream>
#include<stack>
#include<vector>
#include<queue>
#include<algorithm>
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

    cout<<"Front element is "<<q.front()<<endl;
    cout<<"Back element is "<<q.back()<<endl;
    cout<<"Check empty "<<q.empty()<<endl;
    cout<<"Size of queue "<<q.size()<<endl;

    while(!q.empty()){
        int elem=q.front();
        q.pop();
        s.push(elem);
    }

    cout<<endl<<"Queue after revere ";
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
        q.push(s.top());
    }
    return 0;
}

// g++ reversequeue.cpp