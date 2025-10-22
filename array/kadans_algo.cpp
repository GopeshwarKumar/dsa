#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v={-2,6,4,8};

    // int size;
    // cout<<"Enter size of vector "<<endl;
    // cin>>size;
    // for(int i=0; i<size; i++){
    //     cout<<"Enter "<<i+1<<" element "<<endl;
    //     int x;
    //     cin>>x;
    //     v.push_back(x);
    // }
    
    //print the vector
    cout<<endl<<"Vector is "<<endl;
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }

    // kadan's algorithm
    int sum=0;
    // int max_sum=INT16_MIN;
    for(int i=0; i<v.size(); i++){
        sum+=v[i];
        // max_sum=max(sum,max);
        if(sum<0){
            sum=0;
        }
    }
    cout<<"sum "<<sum;
    return 0;
}
// g++ kadans_algo.cpp