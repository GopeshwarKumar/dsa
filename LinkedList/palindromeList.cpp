#include<iostream>
#include<stack>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

struct node {
    int data;
    struct node* link;
};

int main(){
    stack<int>s;
    struct node* head=NULL;
    struct node* tail=NULL;

    int n;
    cout<<"Enter size of list "<<endl;
    cin>>n;
    for(int i=0; i<n; i++){
        struct node* newNode = new node();
        cout<<"Enter the data for node "<<i+1<<": ";
        cin>>newNode->data;
        
        // If this is the first node, set head and tail to this new node
        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->link = newNode;  // Link the previous node to the new node
            tail = newNode;  // Update tail to the new node
        }
    }

    struct node* ptr=NULL;
    ptr=head;
    while(ptr!=NULL){
        cout<<ptr->data<<" ";
            s.push(ptr->data);
            ptr=ptr->link;
        }

        ptr=head;

        while(ptr!=NULL){
            if(ptr->data==s.top()){
                s.pop();
                ptr=ptr->link;
                if(s.empty()){
                cout<<"isPalindrome";
            }
            }else{
                cout<<"Not_Palindrome";
                break;
            }
        }

        


    return 0;
}
// g++ palindromeList.cpp