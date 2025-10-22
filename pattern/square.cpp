#include<iostream>
using namespace std;
int main(){
    int h;
    int w;
    cout<<"Enter width of rectangle";cout<<endl;
    cin>>w;
    cout<<"Enter height of rectangle";cout<<endl;
    cin>>h;
    for(int i=0; i<h; i++){
        for(int j=0; j<w; j++){
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}
// g++ square.cpp
// .\a.exe