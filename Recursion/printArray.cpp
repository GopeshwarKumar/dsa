#include<iostream>
using namespace std;

void printAray(int arr[], int n) {
    if (n < 0) return;
    printAray(arr,n-1);
    cout<<arr[n]<<"  ";
}

int sumelements(int a[], int m){
    if(m<0) return 0;
    return a[m]+a[m-1];
}
int main(){
    int arr[] = {2, 3, 5, 11, 76};
    printAray(arr,5);

    cout<<endl<<"sum is"<<sumelements(arr,5)<<endl;
    return 0;
}
// g++ printArray.cpp