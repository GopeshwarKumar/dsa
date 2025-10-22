#include<iostream>
using namespace std;
int main(){
	int dividend;
	cout<<"Enter Dividend"<<endl;
	cin>>dividend;
	
	int divisor;
	cout<<"Enter divisor"<<endl;
	cin>>divisor;
	
	int remain=dividend%divisor;
	int quotient=(dividend-remain)/divisor;
	
	
	cout<<"Quotient is  "<<quotient<<endl;

	return 0;
}
