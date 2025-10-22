#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ifstream file;
    file.open("Cement.pdf");
    char c;
    c=file.get();
    while(!file.eof()){
        cout<<c;
        c=file.get();
    }
    file.close();
    return 0;
}
// g++ ReadFile.cpp
// .\a.exe