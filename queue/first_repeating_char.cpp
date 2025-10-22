#include<iostream>
#include<stack>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

void firstrepeatinchar(queue<char> &q,stack<char> &s){
    
}
int main(){
    queue<char>q;
    stack<char>s;
    q.push('r');
    q.push('w');
    q.push('y');
    q.push('t');
    q.push('r');

    if(s.empty()){
        s.push(q.front());
        q.pop();
    }else{
        if(s.top()==q.front()){
            s.push('#');
        }else{
            s.push(q.front());
        }
    }

    while (!s.empty())
    {
       cout<<s.top()<<" ";
       s.pop();
    }
    

    return 0;
}
// g++ first_repeating_char.cpp