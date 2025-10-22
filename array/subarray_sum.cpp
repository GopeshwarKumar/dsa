#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    int size;
    cout<<"Enter size of vector "<<endl;
    cin>>size;
    for(int i=0; i<size; i++){
        cout<<"Enter "<<i+1<<" element "<<endl;
        int x;
        cin>>x;
        v.push_back(x);
    }
    
    //print the vector
    cout<<endl<<"Vector is "<<endl;
    for(int i=0; i<size; i++){
        cout<<v[i]<<" ";
    }

    // print the sub-array
    cout<<endl<<"Sub-array are "<<endl;
    for(int i=0; i<v.size(); i++){
        for(int j=i; j<v.size(); j++){
            for(int k=i; k<=j; k++){
                cout<<v[k]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}
    // print the sub-array sum
    cout<<endl<<"Sub-array sum are "<<endl;
    for(int i=0; i<v.size(); i++){
        int sum=0;
        for(int j=i; j<v.size(); j++){
            sum+=v[j];
            cout<<sum<<" ";
    }
}


    return 0;
}
// g++ subarray_sum.cpp