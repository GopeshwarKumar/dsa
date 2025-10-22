#include<iostream>
#include<bitset>
using namespace std;
int main(){

int x;
cout<<"Enter Number "<<endl;
cin>>x;
bitset<32>totaobits(x);     // bits
cout<<totaobits;
    return 0;
}
// g++ Numbertobits.cpp