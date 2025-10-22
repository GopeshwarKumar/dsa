// No. of ways to 
#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    string s="ab";
    // int a[]={4,5,9,10,32};
    int ways=0;
    do{
        cout<<s<<endl;
        ways++;
    }
        while (next_permutation(s.begin(),s.end()));
        // {
        //     /* code */
        // }
        cout<<endl<<"Ways "<<ways;
    return 0;
}
// g++ PermutN.cpp