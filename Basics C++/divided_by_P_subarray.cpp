#include<iostream>
using namespace std;
int main(){
	int x,value;
	cout<<"Enter size of array"<<endl;
	cin>>x;
	cout<<"Enter divided value"<<endl;
	cin>>value;
	
	
	int a[x];
	
	
	for(int i=0; i<x; i++){
		cout<<"Enter elements of array :"<<i+1<<endl;
		cin>>a[i];
	}
	
	
	cout<<"Enter elements of array are"<<endl;
	for(int i=0; i<x; i++){
		cout<<a[i]<<"  ";
	}
	
	int sum=0;
//	for(int i=0; i<x; i++){
//		sum=sum+a[i];
//	}
//	cout<<endl<<"sum is "<<sum<<endl;
	
	
	
	//subarray
	cout<<endl<<"Sub array are"<<endl;
	for(int i=0; i<x; i++){
		for(int j=0; j<=i; j++){
			cout<<"{  "<<a[j]<<" }";
				sum=sum+a[j];
		}
		cout<<endl;
		cout<<endl<<sum<<endl;
		sum=0;
	}
	
	
	return 0;
}
