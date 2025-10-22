#include<iostream>
#include<bitset>
using namespace  std;
int main(){
    int num;
    cout<<"enter number"<<endl;
    cin>>num;
if(num & 1==1){
    cout<<"Number is odd";
}
else{
    cout<<"Number is even";
}
    return 0;
}

//  g++ Check_Odd_Even.cpp