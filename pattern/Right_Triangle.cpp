#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"ENter height of triangle"<<endl;
    cin>>n;
for(int i=1; i<n; i++){
    for(int j=1; j<=i; j++){
        cout<<"*";
    }
    cout<<endl;
}
    return 0;
}
// g++ Right_Triangle.cpp