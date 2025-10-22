#include <iostream>
using namespace std;

int main(){
  int a=0, b=1,c;
  int n;
  cout<<"ENter the number  "<<endl;
  cin>>n;
  while(n>0){
    c=a+b;
    a=b;
    b=c;
    n--;
    cout<<c<<"  ";
  }
    return 0;
}
