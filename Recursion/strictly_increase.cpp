#include<iostream>
using namespace std;

void strictlyIncreasing(int n){
    if(n == 0) return;
    strictlyIncreasing(n+1);
    cout<<n<<" ";
}
int main(){
strictlyIncreasing(10);
    return 0;
}
// g++ strictly_increase.cpp