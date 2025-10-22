// Online C++ compiler to run C++ program online
#include <iostream>
#include <bitset>
#include <algorithm>

using namespace std;
int main() {
    // Write C++ code here
    int n=30;
    bitset<32> bits(n);
    cout<<bits<<endl;
    cout<<bits.flip();

    return 0;
}

// g++ reverseBits.cpp