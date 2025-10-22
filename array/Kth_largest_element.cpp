#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v={3,-5,1,4,6};
    // vector<int>v;
    // int size;
    // cout<<"Enter size of vector"<<endl;
    // cin>>size;
    // for(int i=0; i<size; i++){
    //     int x;
    //     cout<<"Enter "<< i+1<<" elements ";
    //     cin>>x;
    //     v.push_back(x);
    // }
    int max=v[0];
    for(int i=0; i<v.size(); i++){
        if(v[i]>max){
            max=v[i];
            cout<<max<<" ";
        }
    }
    // int max_val = *max_element(v.begin(), v.end() );
    // cout<<max_val;
    return 0;
}
// g++ Kth_largest_element.cpp