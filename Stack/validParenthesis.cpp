#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>
#include<string>

using namespace std;

 bool validParenthesis(stack <char> &stack, string s) {
    for(int i=0; i<s.length(); i++){
        if(s[i]=='(' || s[i]=='{' || s[i]=='['){
                stack.push(s[i]);
            }else{
                if(stack.empty()){
                    return false;
                }
                else{
                char topElement=stack.top();
                if(s[i]==')' && topElement=='(' || s[i]=='}' && topElement=='{' || s[i]==']' && topElement=='['){
                    stack.pop();
                }else{
                    return false;
                }
                }
            }
    }
    return stack.empty(); // All brackets matched
    
 }

int main() {
    stack<char>stack;
    string s="[{(())}]";

    if(validParenthesis(stack,s)){
        cout<<"Valid Parenthesis";
    }else{
        cout<<"Invalid Parenthesis";
    }
    

    return 0;
}

// g++ validParenthesis.cpp