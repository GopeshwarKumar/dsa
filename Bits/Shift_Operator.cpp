#include<iostream>
#include<bitset>
using namespace std;
    int main(){
    int num; 
    cout<<"Enter number "<<endl;
    cin>>num;

    num=num>>2; // left shift operator divide by 2 power k

    cout<<"Left shift"<<"    "<<num;
 
    int x=num<<2;
    cout<<endl<<"Right shift "<<x;

    return 0;
}

// g++ Shift_Operator.cpp