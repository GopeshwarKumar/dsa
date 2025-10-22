#include<iostream>
using namespace std;
int main(){
    int a[5]={2,3,12,8,6};
    cout<<"Array is "<<endl;
    for(int i=0; i<5; i++){
        cout<<a[i]<<" ";
    }

    // print subarray
    cout<<endl<<"Sub-array is "<<endl;
    for(int i=0; i<5; i++){
        for(int j=i; j<5; j++){
            // cout<<a[j]<<" ";
            for(int k=i; k<j; k++){
                cout<<a[k]<<" ";
            }
            cout<<endl;
        }
        cout<<endl;
    }

    return 0;
}
// g++ subarray.cpp