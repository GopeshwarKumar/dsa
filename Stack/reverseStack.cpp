#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

void reverseStack(stack<int> &stack){
    if(stack.empty()){
        return;
    }else{
        int topElement=stack.top();
        stack.pop();
        reverseStack(stack);
        stack.push(topElement);
    }
}

int main{
    stack<int>stack;
    stack.push(34);
    stack.push(25);
    stack.push(10);
    stack.push(2);
    stack.push(3);

    reverseStack(stack);
    while(!stack.empty()){
        cout<<stack.top<<" ";
        stack.pop();
    }



    return 0;
}
// g++ reverseStack.cpp