#include<iostream>
using namespace std;
int main(){
// Input: operations = ["--X","X++","X++"]
// Output: 1

// There is a programming language with only four operations and one variable X:

// ++X and X++ increments the value of the variable X by 1.
// --X and X-- decrements the value of the variable X by 1.

int x=0,y=0,z=0,a=0; // given
cout<<x++<<" "<<x++<<" "<<x++<<" "<<x++<<" "<<x++<<" "<<x++;
cout<<endl;
cout<<++y<<" "<<++y<<" "<<++y<<" "<<++y<<" "<<++y<<" "<<++y;
cout<<endl;
cout<<z--<<" "<<z--<<" "<<z--<<" "<<z--<<" "<<z--<<" "<<z--;
cout<<endl;
cout<<--a<<" "<<--a<<" "<<--a<<" "<<--a<<" "<<--a<<" "<<--a;
cout<<endl;

    return 0;
}
//  g++ FinalValue.cpp