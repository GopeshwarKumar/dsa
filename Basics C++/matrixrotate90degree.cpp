#include<iostream>
#include <typeinfo>
using namespace std;

int main(){
	int n;
	cout<<"Enter size of n * n matrix"<<endl;
	cin>>n;
	
	int a[n][n];
	cout<<"Enter Elements of array"<<endl;
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cout<<"Enter elements of array "<<i+1<<"  ";
			cin>>a[i][j];
		}
		cout<<endl;
	}
//	for(int i=0; i<n; i++){
//		for(int j=0; j<n; j++){
//			cout<<"Elements "<<i+1<<" row of array "<<endl;
//			cin>>a[i][j];
//		}
//		cout<<endl;
//	}
	
	cout<<endl;
	
	// print array
	cout<<"Array"<<endl;
	for(int i=0; i<n; i++){
		for(int j=0; j<n; j++){
			cout<<a[i][j]<<"  ";
		}
		cout<<endl;
	}
	cout<<endl;
	
	
	cout<<"Rotated Array"<<endl;
	for(int i=n; i>=0; i--){
		for(int j=0; j<n; j++){
			cout<<a[i][j]<<"  ";
		}
		cout<<endl;
	}
	return 0;
}
