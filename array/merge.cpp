// Input: 
// nums1 = [1,2,3,0,0,0], m = 3
// nums2 = [2,5,6], n = 3

// Output: [1,2,2,3,5,6]

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v1={-1,0,0,3,3,3,0,0,0};
    vector<int>v2={1,2,2};
    for(int i=0; i<v2.size(); i++){
        v1.push_back(v2[i]);
    }

    //print merged array
    cout<<"Merged array is "<<endl; 
    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    }

    // sort the merged array
    sort(v1.begin(), v1.end());
    v1.erase(remove(v1.begin(), v1.end(), 0), v1.end());

    cout<<endl<<"After removing zero from vector "<<endl;
    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    }


    return 0;
}
// g++ merge.cpp