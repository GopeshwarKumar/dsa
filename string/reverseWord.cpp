#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;

int main(){
    string s="Hello Gopeshwar kumar";
    reverse(s.begin(),s.end());
    for(int  i=0; i<s.length(); i++){
        string word="";
        while(i<s.length() && s[i]!=' '){
            word+=s[i];
            i++;
        }
        reverse(word.begin(),word.end());
        if(word.length()>0){
        string ans;
        ans=ans+" "+word;
        cout<<ans;
        }

    }
    return 0;
}
// g++ reverseWord.cpp