#include<iostream>
using namespace std;
int main(){
	int base;
	int exponents;
	cout<<"Enter base "<<endl;
	cin>>base;
	cout<<"Enter exponents "<<endl;
	cin>>exponents;
	
	long long result=1;
	long long decresult;
	
	for(int i=1; i<exponents+1; i++){
		result=base*base;
		result=result*base;	
	}
	cout<<"power is  "<<endl<<result;
	
	
//	if(exponents<0){
//		decresult=1/result;
//		cout<<decresult;
//		
//	}
	return 0;
}
