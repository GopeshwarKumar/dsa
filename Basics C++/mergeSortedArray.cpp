#include<iostream>
using namespace std;
int main(){
	int m,n;
	cout<<"ENter size of 1st array "<<endl;
	cin>>m;
	cout<<endl;
	cout<<"ENter size of 2nd array "<<endl;
	cin>>n;
	cout<<endl;
	int a[m];
	int b[n];
	
	// input 1st array
	for(int i=0; i<m; i++){
			cout<<"ENter elements of 1st array "<<i+1<<endl;
			cin>>a[i];
	}
	
	// input 2nd array
	for(int i=0; i<n; i++){
			cout<<"ENter elements of 2nd array "<<i+1<<endl;
			cin>>b[i];
	}
	
	// print 1st array
	cout<<"Elements of 1st array "<<endl;
	for(int i=0; i<m; i++){
			cout<<b[i]<<"  ";
	}
	
	// print 2nd array
	cout<<endl<<"Elements of 2nd array "<<endl;
	for(int i=0; i<n; i++){
			cout<<b[i]<<"  ";
	}
	
	// merge 1st array
	int c[m+n];
	for(int i=0; i<m; i++){
			c[i]=a[i];
	}
	
	// merge 2nd array
	for(int i=0; i<n; i++){
			c[m+i]=b[i];
	}
	
	// merged array 
	int temp;
	cout<<endl<<"Merged array is  "<<endl;
	for(int i=0; i<m+n; i++){
		cout<<c[i]<<"  ";
	}
	
	for(int i=0; i<m; i++){
		for(int j=i+1; j<n; j++){
			if(a[i]>b[j+1]){
				temp=a[i];
				a[i]=b[j+1];
				b[j+1]=temp;
			}
		}
	}
	
	// print the sorted array
	cout<<endl<<"Elements of sorted array "<<endl;
	for(int i=0; i<m+n; i++){
		cout<<b[i]<<"  ";
	}
	return 0;
}
