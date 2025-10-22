#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
	
	int x;
	cout<<"Enter size of array "<<endl;
	cin>>x;
	
	//vector<int>v(x);
	int a[x];
	for(int i=0; i<x; i++){
		cout<<"Enter array elements ";
		cin>>a[i];
	}
		cout<<"Enter array elements ";
	for(int i=0; i<x; i++){
		cout<<a[i]<<"  ";
	}
	cout<<endl;
	
	// convert to string 
	vector<string>str;
		cout<<"Enter string characters "<<endl;
	for (int i = 0; i < x; i++) {
        str[i] = to_string(a[i]);
		cout<<str[i];
    }
    
// 	for(int i=0; i<x; i++){
// 	}
	cout<<endl;
// 	int num=stoi(str);
// 	cout<<num;
	
	
	return 0;
}



