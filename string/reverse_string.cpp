// reverse string
#include<iostream>
using namespace std;
int main(){
    string str;
    cout<<"Enter the string "<<endl;
    getline(cin, str);
    // int length=str.length();
    // reversing from last
    for(int i=str.length(); i>=0; i--){
        cout<<str[i];
    }

    // reversing from start
    // for(int j=0; j<str.length(); j++){

    // }
    return 0;
}

// g++ reverse_string.cpp