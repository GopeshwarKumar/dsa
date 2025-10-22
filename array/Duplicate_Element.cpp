// Given an integer array nums, return true if any value appears at least twice in the array, and return false if every element is distinct.

// Example 1:

// Input: nums = [1,2,3,1]

// Output: true

// Explanation:

// The element 1 occurs at the indices 0 and 3.

// Example 2:

// Input: nums = [1,2,3,4]

// Output: false

// Explanation:

// All elements are distinct.

#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    int size;
    cout<<"Enter size of vector"<<endl;
    cin>>size;
    for(int i=0; i<size; i++){
        int x;
        cout<<"Enter "<< i+1<<" elements ";
        cin>>x;
        v.push_back(x);
    }
    //print the vector
    for(int i=0; i<size; i++){
        cout<<v[i]<<" ";
    }
    
    // check duplicate element in vector
    for(int i=0; i<size-1; i++){
        for(int j=i+1; j<size; j++){
            if(v[i]==v[j]){
                cout<<"Duplicate element found"<<endl;
                cout<<v[i];
                // break;
            }
    }
}

    return 0;
}
// g++ Duplicate_Element.cpp