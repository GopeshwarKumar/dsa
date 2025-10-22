#include<iostream>
using namespace std;
int main(){
	
	int m,n;
	cout<<"Enter size of first array"<<endl;
	cin>>m;
	cout<<"Enter size of 2nd array"<<endl;
	cin>>n;
	int a[m];
	int b[n];
	
	for(int i=0; i<m; i++){
		cout<<"Enter "<<i+1<<" "<<"element of 1st array"<<endl;
		cin>>a[i];
	}
	
	for(int i=0; i<n; i++){
		cout<<"Enter "<<i+1<<" "<<"element of 2nd array"<<endl;
		cin>>b[i];
	}
	
	// print first array
	cout<<"Elements of 1st array"<<endl;
	for(int i=0; i<m; i++){
		cout<<a[i]<<"  ";
	}
	cout<<endl;
	
	
	// print second array
	cout<<"Elements of 2nd array"<<endl;
	for(int i=0; i<n; i++){
		cout<<b[i]<<"  ";
	}
	cout<<endl;
	
	// merge both array in a single array
	int c[m+n];
	
	for(int i=0; i<m; i++){
		c[i]=a[i];
	}
	
	for(int i=0; i<m+n; i++){
		c[i+m]=b[i];
	}
	
	cout<<"Elements of Merged array"<<endl;
	for(int i=0; i<n+m; i++){
		cout<<c[i]<<"  ";
	}
	cout<<endl;
	
	// now sort the merged array  O(n2)
	int temp;
	for(int i=0; i<m+n; i++){
		for(int j=i+1; j<m+n; j++){
			if(c[i]>c[j+1]){
				temp=c[i];
				c[i]=c[j+1];
				c[j+1]=temp;
			}
		}
	}
	
	// print sorted array
	cout<<"Sorted array is"<<endl;
	for(int i=0; i<m+n; i++){
		cout<<c[i]<<"  ";
	}
	cout<<endl;
	
	// finding median of sorted array
	int x=(m+n)%2;
	int y=(m+n)/2;
	
	
//	float mid =(z+(z-1))/2;
cout<<"Median is"<<endl;
	if(x==0){
		cout<<c[y];
		}
		else{
			int z=c[y];
			int zz=c[y-1];
			int media=z+zz;
			cout<<media;
		}
	
				
	return 0;
}
