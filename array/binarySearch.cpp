#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){

    vector<int>v;
    int size;
    cout<<"Enter size of vector "<<endl;
    cin>>size;

    for(int i=0; i<size; i++){
        int x;
        cout<<"Enter "<<1+i<<" elements of vector ";
        cin>>x;
        v.push_back(x);
    }
    cout<<"Vector is "<<endl;
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    // sort the vector
    cout<<"Sorted Vector is "<<endl;
    sort(v.begin(),v.end());
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }

    int target=34;
    int start=0;
    int end=v.size()-1;
    int mid=(v.size())/2;

    // binary search operation
    // time complexity is o(log(n))
    while(start <= end){
        if(target>v[mid]){
            start=mid+1;
            if(target=v[start]){
                cout<<start;
                break;
            }
        }else if(target<v[mid]){
        end=mid-1;
        if(target=v[end]){
                cout<<end;
                break;
            }
    }else{
        cout<<"mid "<<mid;
        break;
    }

    // return -1;
    }

    return 0;
}

// g++ binarySearch.cpp