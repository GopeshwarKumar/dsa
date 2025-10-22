#include<iostream>
using namespace std;
int main(){
    int x; 
    cout<<"Enter size of array "<<endl;
    cin>>x;
    int a[x];
    for(int i=0; i<x; i++){
        cout<<"Enter "<<i+1<<"element of array is "<<endl;
        cin>>a[i];
    }

    cout<<"Array is "<<endl;
    for(int i=0; i<5; i++){
        cout<<a[i]<<"  ";
    }

    cout<<endl;
    int sum=0;
    for (int i = 0; i <5; i++){
        for (int j = i; j <= i; j++){
            sum=sum+a[j];
            cout<<sum<<"  ";
        }
    }
    
    return 0;
}
// g++ PrefixSum.cpp