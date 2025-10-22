#include<iostream>
using namespace std;
int main(){
	int x;
	cout<<"Enter size of array "<<endl;
	cin>>x;
	int a[x];
	int sum;
	cout<<"Enter sum "<<endl;
	cin>>sum;
	int subarraysum=0;
	
	cout<<"Enter elements of array "<<endl;
	for(int i=0; i<x; i++){
		cout<<"Enter elements of"<<i+1<<" array "<<endl;
		cin>>a[i];
	}
	
	for(int i=0; i<x; i++){
		for(int j=0; j<=i; j++){
			subarraysum=subarraysum+a[j];
		}
		if(subarraysum==sum){
			cout<<i<<endl;
		}
		subarraysum=0;
	}
	return 0;
}
