#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

    void deletemidElemet(stack<int>& stack){
        if(stack.size()==2 || stack.size()==1){
            stack.pop();
            return;
        }
        
        int topElement=stack.top();
        stack.pop();
        deletemidElemet(stack);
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
    deletemidElemet(stack,x);
    
    while(!stack.empty()){
        cout<<stack.top()<<" ";
        stack.pop();
    }

    return 0;
}
// g++ DeleteMidElement.cpp