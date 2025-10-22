#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter a number "<<endl;
	cin>>n;
	
	// left shift
	// ex : 5 << 2 = 5*(2*2)=20
	// ex : 5 << 5 = 5*(2*2*2*2*2)=160
	int x=n<<2;
	cout<<endl<<"Result by multiplying by 2 pow k "<<x<<endl;
	
	//right shift
	// ex : 5 >> 2 = 5/(2*2)=20
	// ex : 5 >> 5 = 5/(2*2*2*2*2)=160
	int y=n>>2;
	cout<<endl<<"Result by dividing by 2 pow k "<<y<<endl;
	
	
	return 0;
}
