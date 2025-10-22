#include<iostream>
#include<bitset>
#include<algorithm>
using namespace  std;
    int main(){

        // 1st method
        int a=13;
        int b=34;      
        a=a^b;       //a^b=(a+b)+(a&b)
        b=b^a;
        a=a^b;
        cout<<"a = "<<a<<endl<<"b  "<<b<<endl;

        // 2nd method
        int x=21;
        int y=10;
        int temp;
        temp=x;
        x=y;
        y=temp;
        cout<<"x = "<<x<<endl<<"y = "<<y<<endl;

        // 3rd method
        int m=98;
        int n=32;
        m=m+n;
        n=m-n;
        m=m-n;
        cout<<"m = "<<m<<endl<<"n = "<<n;
        
        // 4th method
        int p=20;
        int q=21;
        swap(p,q);
        cout<<endl<<"p = "<<p<<endl<<"q = "<<q;

        return 0;
    }
    // g++ SwapNumbers.cpp