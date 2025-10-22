#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
	int x,value;
	cout<<"Enter size of vector "<<endl;
	cin>>x;
	cout<<"Enter value "<<endl;
	cin>>value;
	
	vector<int>v(x);
	for(int i=0; i<v.size(); i++){
		cout<<"Enter elements of vector "<<i+1<<": "<<endl;
		cin>>v[i];
	}
	
	cout<<endl<<"Vector is "<<endl;
	for(int i=0; i<v.size(); i++){
		cout<<v[i]<<"  ";
		
	}
	
	// sort the vector
	sort(v.begin() , v.end());
	cout<<endl<<"Sorted vector is "<<endl;
	for(int i=0; i<v.size(); i++){
	cout<<v[i]<<"  ";
	}
	
	cout<<endl;
	
	for(int i=0; i<v.size(); i++){
		if(value==v[i]){
			cout<<endl<<"i is : "<<i;
		}
		if(value<v[i]){
			
//			if(value<v[i]){
				v[i]=value;
				cout<<endl<<"j is : "<<i;
				break;
			//}
		}
		if(value>v[i]){
				v[i]=value;
				// cout<<endl<<"j is : "<<i;
                cout<<endl<<"j is : "<<v.size();
				break;
		}
		
	}
	
	return 0;
}
