#include<iostream>
using namespace std;
int main(){

string s;
cout<<"Enter string"<<endl;
cin>>s;
cout<<s<<endl<<s.length();
int a[s.length()];
for (int i = 0; i < s.length(); i++){
    a[i]=s[i];
}
int sum=0;
cout<<endl;
for (int i = 0; i < s.length()-1; i++){
    sum=sum+abs((a[i]-a[i+1]));
    cout<<sum<<"  ";
}
cout<<"Sum is "<<abs(sum);



    return 0;
}

// g++ ScoreofString.cpp