#include<iostream>
#include<vector>
using namespace std;
int main(){
	int n;
	cout<<"Enter Size of vector"<<endl;
	cin>>n;
	cout<<endl;
	
	vector<int>v(n);
	
	for(int i=0; i<n; i++){
		int x;
		cout<<"Enter "<<i+1<<" Element of vector"<<endl;
		cin>>x;
		v.push_back(x);
	}
	
	for(int i=0; i<n; i++){
	cout<<v[i]<<"  ";
	}
	
	
	
	return 0;
}
