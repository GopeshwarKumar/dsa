#include<iostream>
#include<unordered_set>
#include<set>
using namespace std;

int main() {
    // unordered_set<int> s;
    set<int> s;
    
    // Inserting elements into the unordered_set
    // s.insert("abc");
    // s.insert("xyz");
    // s.insert("fyr");
    // s.insert("wer");
    
    s.insert(2);
    s.insert(10);
    s.insert(90);
    s.insert(34);
    s.insert(3);
    s.insert(10);
    s.insert(50);
    s.insert(50);
    
    cout << "Elements in the set are: "<<endl;
    for (int x : s) {
        cout << x << " ";
    }
    cout << endl;
    
    
    return 0;
}

// g++ Unorder_Set.cpp
