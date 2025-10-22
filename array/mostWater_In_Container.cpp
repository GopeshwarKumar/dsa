#include<iostream>
#include<vector>

using namespace std;
int main(){
    vector<int>v;
    int size;
    cout<<"Enter size of vector ";
    cin>>size;
    cout<<"Enter Elements of vector "<<endl;
    for(int i=0; i<size; i++){
        int x;
        cout<<"Enter "<<i+1<<" Elements of vector "<<endl;
        cin>>x;
        v.push_back(x);
    }
    cout<<endl<<"Vector is "<<endl;
    for(int i=0; i<v.size(); i++){
        cout<<" "<<v[i];
    }

    int temp=v[0];
    for(int i=0; i<; i++){
        for(int j=0; j<; j++){
            if(v[i]>)
        }

    }

    return 0;
}

// g++ mostWater_In_Container.cpp