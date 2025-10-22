// input v={5,7,0,8,9,0,1,3,2}
// output {1 2 3 5 7 8 9}

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> v={5,7,0,8,9,0,1,3,2};
    v.erase(remove(v.begin(), v.end(), 0), v.end());
    sort(v.begin(),v.begin()+v.size());
    // sort(v.begin(),v.begin()+5);

    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl<<v.size();
    return 0;
}
// g++ remove_zero.cpp