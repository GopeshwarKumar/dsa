#include<iostream>
#include<stack>
#include<algorithm>
#include<string>
using namespace std;

int main(){
    stack<char>stack;
    string s="Gopeshwar";
    for(int i=0; i<s.length(); i++){
        stack.push(s[i]);
    }

    // print the stack
    while(!stack.empty()){
        cout<<stack.top()<<" ";
        stack.pop();
    }

    return 0;
}
// g++ reverseStringStack.cpp