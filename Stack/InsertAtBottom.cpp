#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

    void insertElemetAtBottom(stack<int>& stack,int x){
        if(stack.empty()){
            stack.push(x);
            return;
        }

        int topElement=stack.top();
        stack.pop();
        insertElemetAtBottom(stack,x);
        stack.push(topElement);
    }

int main(){

    stack<int>stack;
    
    stack.push(3);
    stack.push(8);
    stack.push(6);
    stack.push(10);
    stack.push(18);

    int x=43;
    insertElemetAtBottom(stack,x);
    
    while(!stack.empty()){
        cout<<stack.top()<<" ";
        stack.pop();
    }

    return 0;
}

// g++ InsertAtBottom.cpp