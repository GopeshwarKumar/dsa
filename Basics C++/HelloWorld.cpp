#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    float cg;

    //constructer
    //Default constructer
    Student(){

    }

    // parameterised constructor
    Student(string s,int r,float c){
        name=s;
        roll=r;
        cg=c;
        // s=name;
        // r=roll;
        // c=cg;
    }
};
void print(Student s){
    cout<<s.name<<"  "<<s.roll<<"  "<<s.cg<<endl;
}
int main(){
    cout<<"Hello World"<<endl;
    Student s1("Gopeshwar kumar",4,7.29);
    Student s2("Yah Raj",157,9);
    Student s3("Yogeeth GK",78,7.9);
    Student s4("Shanu kumar",1,7.2);

    print(s1);
    print(s2);
    print(s3);
    print(s4);
    return 0;
}