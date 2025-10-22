#include<iostream>
using namespace std;
int main(){
	int x;
	cout<<"Enter size of array of counting"<<endl;
	cin>>x;
	int a[x];
	cout<<"Enter counting from 1 to x"<<endl;
	for(int i=0; i<x; i++){
		cout<<i+1<<" elemnt of array"<<endl;
		cin>>a[i];
	}
	
	// array is
	cout<<endl<<"Elements of array"<<endl;
	for(int i=0; i<x; i++){
		cout<<a[i]<<"  ";
	}
	
	int target=0;
	cout<<endl;
	for(int i=0; i<x; i++){
		target++;
		if(a[i]!=target){
			cout<<"missing no. is"<<endl;
			cout<<endl<<target<<endl;
		}
	}
	
	return 0;
}

