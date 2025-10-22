#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;

int main(){
    string s="abd";
    do{
        cout<<s<<" ";
    } while (next_permutation(s.begin(),s.end()));
    
    return 0;
}
// g++ String_Permutation.cpp