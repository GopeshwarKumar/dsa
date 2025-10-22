#include<iostream>
using namespace std;
int main(){
int target,x;
cout<<"Enter target element "<<endl;
cin>>target;
cout<<"Enter size of array "<<endl;
cin>>x;

int a[x];
for(int i=0; i<x; i++){
	cout<<"Enter Elements "<<endl;
	cin>>a[i];
}
cout<<endl<<"Array is "<<endl;
for(int i=0; i<x; i++){
	cout<<a[i]<<"  ";
}

cout<<endl;
int y;
for(int i=0; i<x-1; i++){
	y=a[i]+a[i+1];
	if(y==target){
		cout<<"i is "<<i<<endl<<" j is "<<i+1;
	}
	else{
		cout<<"Didn't get";
		break;
	}

}
return 0;
}

