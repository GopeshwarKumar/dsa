#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;

int main(){
    stack<int>stack;
    stack.push(10);
    stack.push(4);
    stack.push(5);
    stack.push(21);
    stack.push(9);    
    
    // print the stack
    while(!stack.empty()){
        cout<<stack.top()<<" ";
        stack.pop();
    }
    return 0;
}
// g++ StlStack.cpp