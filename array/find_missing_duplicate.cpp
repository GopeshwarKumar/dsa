// You are given a read only array of n integers from 1 to n.

// Each integer appears exactly once except A which appears twice and B which is missing.

// Return A and B.

// Note: Your algorithm should have a linear runtime complexity. Could you implement it without using extra memory?

// Note that in your output A should precede B.

// Example:

// Input:[3 1 2 5 3] 

 // Output:[3, 4]

 #include<iostream>
 #include<vector>
 #include<algorithm>
 using namespace std;
 int main(){
    vector<int>v;
    int n;
    cout<<"Enter size of vector "<<endl;
    cin>>n;
    for(int i=0;i<=n;i++){
        int x;
        cout<<"Enter "<<i+1<<" elements ";
        cin>>x;
        v.push_back(x);
    }

    // print & sort the vector
    sort(v.begin(),v.end());
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    // algorithm
    for(int i=0; i<v.size()-1; i++){
        if(v[i]==v[i+1]){
            cout<<" Repeated element is "<<v[i];
        }
        if((v[i]+1)!=v[i+1]){
            cout<<" Missing element is "<<v[i]+1<<endl;
        }
    }
    return 0;
 }

// g++ find_missing_duplicate.cpp