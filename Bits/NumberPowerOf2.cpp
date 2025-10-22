#include<iostream>
#include<bitset>
using namespace std;
int main(){
    int num;
    cout<<"Enter number "<<endl;
    cin>>num;

    // 1st method
    bitset<32> bits(num);
    cout<<bits.count()<<"  "<<bits<<endl; // count setbits
    cout<<"Length of bits "<<bits.size()<<endl;  //lenght of bits

    // 2nd method
    int count=0;
    while (num>0){      // nlog(n)
        count++;
        num=num/2;
    }
    cout<<count;

    return 0;
}
//  g++ NumberPowerOf2.cpp