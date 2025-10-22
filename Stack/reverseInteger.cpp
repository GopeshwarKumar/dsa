#include<iostream>
#include<stack>
#include<string>
#include<queue>
#include<algorithm>
using namespace std;

int main(){
    int n=4352;
    queue<int>s;

        while(n>0){
            int elem=n%10;
            s.push(elem);
            n=n/10;
        }
        while(!s.empty()){
            cout<<s.front()<<" ";
            s.pop();
        }

    return 0;
}
// g++ reverseInteger.cpp