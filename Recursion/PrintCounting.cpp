#include<iostream>
using namespace std;

// print numbers using recursion
void count(int n){
    if(n == 0) return;
        count(n-1);
        cout << n << " ";
}

// print even numbers using recursion
void Even_number(int even){
    if(even==0 || even==1) return;
    else{
    if(even%2==0){
        Even_number(even-2);
    }else{
        Even_number(even-1);
    }
    cout<<even<<"  ";
    }
}

// print odd numbers using recursion
void Odd_number(int odd){
    if(odd==0 || odd==1) return;
    else{
        if(odd%2==0){
            Odd_number(odd-1);
        }else{
            Odd_number(odd-2);
        }
    cout<<odd<<" ";
    }
}

// print factors of a number using recursion
void factors(int factor){
    if(factor==1) return ;
    else{
        
    }
}
int main(){
    // cout<<"Hello world";
    count(10);
    cout<<endl;
    Even_number(29);
    cout<<endl;
    Odd_number(39);
    return 0;
}
// g++ PrintCounting.cpp