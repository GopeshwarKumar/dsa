#include<iostream>
using namespace std;

int main(){
    int a=6;
    int u=a;
    for(int i=0; i<a; i++){
        for(int j=0; j<=a-i; j++){
            if(j==a-i){
                cout<<u;
            }else{
                cout<<"0";
            }
        }
        cout<<endl;
        u--;
    }

    return 0;
}

// g++ ReverseTriangle_digit.cpp

// 0000006
// 000005
// 00004
// 0003
// 002
// 01