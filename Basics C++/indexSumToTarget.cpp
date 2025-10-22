#include<iostream>
#include<vector>
using namespace std;
int main(){
//	int n;
//	cout<<"Enter Size of vector"<<endl;
//	cin>>n;
//	cout<<endl;
//	
//	vector<int>v(n);
//	
//	for(int i=0; i<n; i++){
//		int x;
//		cout<<"Enter "<<i+1<<" element of vector"<<endl;
//		cin>>x;
//		v[i]=x;
//	}
//	
//	for(int i=0; i<n; i++){
//	cout<<v[i]<<"  ";
//	}
//	
//	int target;
//	cout<<endl<<"Enter target element"<<endl;
//	cin>>target;
//	cout<<endl;
//	
//	for(int i=0; i<n; i++){
//	for(int j=i+1; j<n; j++){
//		if(v[i]+v[j]==target){
//			cout<<"i= "<<i<<"  j="<<j;
//		}
//	}
//	}
//	
//	


int x;
        cin>>x;
        int a[x];
        for(int i=0; i<x; i++){
            cin>>a[i];
        }
        
        for(int i=0; i<x; i++){
            for(int j=2; j<a[i]-1; j++){
                if(a[i]%j ==0){
//                    cout<<a[i]<<"  ";
                }
                else{
                	cout<<a[i];
				}
            }
            
        }

	return 0;
}

