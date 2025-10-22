#include<iostream>
using namespace std;
int main(){

string address;
cout<<"Enter address"<<endl;
cin>>address;
string s;
for (int i = 0; i < address.length(); i++){
    if(address[i]=='.'){
        s[i] = '[.]';
    }
    else{
        address[i]=s[i];
    }
    cout<<address[i]<<" ";
}

    return 0;
}

// g++ IpAddress.cpp