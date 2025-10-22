// leetcode 1768
// Example 1:

// Input: word1 = "abc", word2 = "pqr"
// Output: "apbqcr"
// Explanation: The merged string will be merged as so:
// word1:  a   b   c
// word2:    p   q   r
// merged: a p b q c r
// Example 2:

// Input: word1 = "ab", word2 = "pqrs"
// Output: "apbqrs"
// Explanation: Notice that as word2 is longer, "rs" is appended to the end.
// word1:  a   b 
// word2:    p   q   r   s
// merged: a p b q   r   s
// Example 3:

// Input: word1 = "abcd", word2 = "pq"
// Output: "apbqcd"
// Explanation: Notice that as word1 is longer, "cd" is appended to the end.
// word1:  a   b   c   d
// word2:    p   q 
// merged: a p b q c   d

#include<iostream>
#include<string>
using namespace std;
int main(){
    string s1="pqrs";
    string s2="abcukd";
    string s3;
    cout<<max(3,2);
    cout<<min(3,2);
    for(int i=0; i<max(s1.length(),s2.length()); i++){
        s3.push_back(s1[i]);
        s3.push_back(s2[i]);
    }

    cout<<"Merge String is "<<endl;
    for(int i=0; i<s3.length(); i++){
        cout<<s3[i]<<endl;
    }
    return 0;
}
// g++ merge_alternate.cpp
// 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