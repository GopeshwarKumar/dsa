#include<iostream>
using namespace std;
int main(){
	int num;
	cout<<"Enter Number"<<endl;
	cin>>num;
	cout<<num<<endl;
	
	int count=0;
	while(num!=0){
		num=num/10;
		count++;
	}
	cout<<"Digits are  "<<count<<endl;
	return 0;
}
