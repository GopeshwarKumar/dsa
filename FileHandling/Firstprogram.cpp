#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream file;
    file.open("m.pdf");
    file<<"Hello Gopeshwar kumar singh "<<endl;
    file<<"How are you?";    
    file.close();
    return 0;
}

// g++ Firstprogram.cpp
// .\a.exe
