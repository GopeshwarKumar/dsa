#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>v;
    vector<int>s;
    cout<<v.size()<<endl;

    int size;
    cout<<"Enter size of vector"<<endl;
    cin>>size;
    for(int i=0; i<size; i++){
        int x;
        cout<<"Enter value of "<<i+1<< " element"<<endl;
        cin>>x;
        v.push_back(x);
    }
    
    cout<<endl<<"Vector element are "<<endl;
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }

    int sum=0;
    for(int i=0; i<v.size(); i++){
        for(int j=i; j<v.size(); j++){
            sum=sum+v[j];
        }
        s.push_back(sum);
        sum=0;
    }

    // cout<<endl<<v.size()<<endl;

    cout<<"Sub Array Sum "<<endl;
    for(int i=0; i<s.size(); i++){
        cout<<s[i]<<" ";
    }

    sort(s.begin(),s.end());
    cout<<endl<<"Sub Array Sum After Sorting "<<endl;
    for(int i=0; i<s.size(); i++){
        cout<<s[i]<<" ";
    }

    // sum of sub array sum between indices
    int left,right;
    cout<<endl<<"Enter Left index "<<endl;
    cin>>left;
    cout<<"Enter Right index "<<endl;
    cin>>right;
    int indices_sum=0;
    for(int i=left; i<right; i++){
        indices_sum=indices_sum+s[i];
        cout<<s[i]<<"  ";
    }
    cout<<indices_sum<<endl;


    return 0;
}

// g++ SubArraySort.cpp
// .\a.exe