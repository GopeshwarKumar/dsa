#include<iostream>
using namespace std;

class rectangle {
    public:
    int length;
    int breadth;
}
int main(){
    rectangle r1;
    r1.length=40;
    r1.breadth=20;
    
    return 0;
}
// g++ calcu_area.cpp