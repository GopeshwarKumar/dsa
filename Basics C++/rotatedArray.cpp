#include<iostream>
using namespace std;
int main(){
	int x,k;
	cout<<"Enter size of array"<<endl;
	cin>>x;
	cout<<"No. Of Times to Rotate Array is "<<endl;
	cin>>k;
	
	
	int a[x];
	
	
	for(int i=0; i<x; i++){
		cout<<"Enter elements of array :"<<i+1<<endl;
		cin>>a[i];
	}
	
	
	cout<<endl<<"Enter elements of array are"<<endl;
	for(int i=0; i<x; i++){
		cout<<a[i]<<"  ";
	}
	cout<<"Rotated array is ";
	cout<<endl;
	int b[x];
	for(int i=0; i<k; i++){
		for(int j=0; j<x; j++){
			a[x-j-1]=b[j];
		}
	}
	
	cout<<endl;
	for(int i=0; i<x; i++){
		cout<<b[i]<<"  ";
	}
	
	return 0;
	}
	
