//#include<iostream>
//#include<string>
//
//using namespace std;
//int main(){
//	string str1="23";
//	string str2="1023"
//	
//	int a = stoi(str1);
//    int b = stoi(str2);
//	cout<<str1<<a*b;
//	return 0;
//}

#include<iostream>
#include<string>  // Correct capitalization of 'string'
#include<sstream>

using namespace std;

int main() {
    string str1 = "23";
    string str2 = "1023";
    
    // Converting strings to integers
    int a = stoi(str1);
    int b = stoi(str2);
    // Printing the result of the multiplication
    cout << "The product of " << a << " and " << b << " is: " << a * b << endl;

    return 0;
}

