#include<iostream>
using namespace std;
int main(){
	char str[]= "hello world point are so good its ok nice bye look it once then go";
	
	int count =0;
	int countletter=0;
	for(int i=0; str[i]!='\0'; i++){
		countletter++;
		if(str[i]== ' '){
		count++;	
		}
		cout<<str[i];
	}
	cout<<endl<<"word  "<<count<<endl;
	cout<<endl<<"letter  "<<countletter<<endl;
	
	int x=0;
	for(int i=count; i>-1; i--){
//		x++;
//		if(str[i]==' '){
//			for(int j=0; j<x; j++){
//				cout<<str[j];
//				x=0;
//			}
//		}
		cout<<str[i];
	}
	return 0;
}
//#include <iostream>
//using namespace std;
//
//int main() {
//    char str[] = "hello world";  // Array size is adjusted automatically
//    for (int i = 0; str[i] != '\0'; i++) {  // Loop until null terminator is found
//        cout << str[i];
//    }
//    return 0;
//}

