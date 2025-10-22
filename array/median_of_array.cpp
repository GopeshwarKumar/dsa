// Example 1:

// Input: nums1 = [1,3], nums2 = [2]
// Output: 2.00000
// Example 2:

// Input: nums1 = [1,2], nums2 = [3,4]
// Output: 2.50000

// median is middle element when odd no. of elements {3,5,2,1,7} median = 2
// median is sum of two middle element when even no. of elements {3,5,1,7,9,12} median = (7+9)/2


#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    vector<int>v1={4,7,2,5,12};
    vector<int>v2={0,9,3,1};

    for(int i=0; i<v2.size(); i++){
        v1.push_back(v2[i]);
    }

    //print the vector
    cout<<"Vector is "<<endl;
    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    }

    // sort the array
    sort(v1.begin(),v1.begin()+v1.size());
    cout<<endl<<"Sorted vector is "<<endl;
    for(int i=0; i<v1.size(); i++){
        cout<<v1[i]<<" ";
    }

    if(v1.size()%2==0){
        float mid1=v1[(v1.size()/2)-1]+v1[(v1.size()/2)];
        cout<<endl<<"Median is "<<mid1/2;
    }else{
        cout<<endl<<"Median is "<<v1[v1.size()/2];
    }
    return 0;
}
//  g++ median_of_array.cpp