#include<iostream>
#include <bits/stdc++.h>
using namespace std;

int sumOfNaturalNo(int n){
    if(n==0) return 0;
    return n+sumOfNaturalNo(n-1);
}

// decimal no. to binary no.
int find(int decimal_number){
    if (decimal_number == 0) return 0; 
    else
        return (decimal_number % 2 + 10 * 
                find(decimal_number / 2));
}

int main(){
    int res=sumOfNaturalNo(4);
    cout<<"Sum is"<<res<<endl;

    int decimal_number = 10;
    cout << find(decimal_number);
    return 0;
}
// g++ Sum_Of_N_no.cpp