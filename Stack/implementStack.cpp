#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

const int SIZE = 10;
int stack[SIZE];
int top = -1;

    void push(int value){
        if(top == SIZE - 1){
        cout << "Stack overflow" << endl;
        return;
    }
        top=top+1;
        stack[top]=value;
    }

    void pop(){
        if(top==-1){
            cout<<"Stack is empty"<<endl;
            return ;
        }else{
            cout<<"Poped elemet is "<<stack[top]<<endl;
            top=top-1;
        }
    }

    void display(){
        if(top==-1){
            cout<<"Stack is empty"<<endl;
            return;
        }
        for(int i=top;i>=0;i--){
            cout<<stack[i]<<" ";
        }
    }
    
int main(){
    push(20);
    push(22);
    push(2);
    push(24);
    push(32);

    pop();
    display();

    return 0;
}
// g++ implementStack.cpp