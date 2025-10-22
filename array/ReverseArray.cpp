#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter size of array "<<endl;
    cin>>x;
    int a[x];
    for(int i=0; i<x; i++){
        cout<<"Enter "<<i+1<<" element"<<endl;
        cin>>a[i];
    }
    // print array
    cout<<"Array is: "<<endl;
    for(int i=0; i<x; i++){
        cout<<a[i]<<" ";
    }
    // reverse the array
    cout<<endl<<"Reversed Array is: "<<endl;
    for(int i=x-1; i>=0; i--){
        cout<<a[i]<<" ";
    }
    return 0;
}
// g++ ReverseArray.cpp