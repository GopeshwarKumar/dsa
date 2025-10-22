// leetcode 162
// 4 5 6 7 8 3 2 1 
// Peak element is 8


#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v={4,5,6,7,8,3,2,1};
    cout<<"Vector is "<<endl;
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }

    // time complexity O(n)
    for(int i=0; i<v.size(); i++){
        if(v[i]>v[i+1]){
            cout<<endl<<"Peak element is "<<v[i]<<" ";
            break;
        }
    }

    // time complexity Olog(n)
    
    return 0;
}
// g++ peak_element162.cpp