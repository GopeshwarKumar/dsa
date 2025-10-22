#include<iostream>
using namespace std;
int main(){
	int x,y;
	cout<<"Enter 1st number "<<endl;
	cin>>x;
	cout<<"Enter 2nd number "<<endl;
	cin>>y;
//	cout<<"Enter 3rd number "<<endl;
//	cin>>a;
	
//	int z=x^a^y;	
//		int z=x^y;
//	cout<<"Sum of number without + - opertaor "<<z<<endl;
//	
	if(x>y){
		while(y!=x){
			x--;
			y++;
		}
		cout<<"sum is "<<y;
		}
		else{
//			while(x!=y){
//		y--;
//		x++;
//			}
			cout<<"sum is "<<x;
		}
	
	return 0;
}
