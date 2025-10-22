
// N objects are there . take R objects from N objects . Count no. of ways to arrange R objects
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the distinct objects"<<endl;
    cin>>n;
    int f=1;
    for(int i=1; i<n+1; i++){
        f=f*i;
    }
    // cout<<"Factorial is "<<f;

    int r;
    cout<<endl<<"Enter the no. of objects to arrange"<<endl;
    cin>>r;
    int g=1;
    for(int j=1; j<(n-r)+1; j++){
        g=g*j;
    }
    // cout<<"Factorial is "<<g;

    // No. of ways to arrange 
    int h=f/g;
    cout<<"Number of ways is "<<h;

    return 0;
}
// g++ N_objects.cpp