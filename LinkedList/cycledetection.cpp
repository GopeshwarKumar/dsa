#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct node{
    int data;
    struct node *link;
};
int main(){
    
    int n;
    cout<<"Enter length of linked list "<<endl;
    cin>>n;

    struct node *head=NULL;
    struct node *tail=NULL;
    for(int i=0; i<n; i++){
        struct node *newnode=new node();
        cout<<"Enter "<<i+1<<" node"<<endl;
        cin>>newnode->data;
        if(head==NULL){
            head=newnode;
            tail=newnode;
        }else{
            tail->link=newnode;
            tail=newnode;
        }
    }

    // print the linked list
    struct node *ptr=head;
    while (ptr!=NULL){
       cout<<ptr->data<<"  ";
       ptr=ptr->link;
    }

    struct node *fast=head;
    struct node *slow=head;

    // check loop is or not in linked list
    while(fast!=NULL && fast->link!=NULL){
        slow=slow->link;
        fast=fast->link->link;
        if(slow==fast){
            cout<<"Loop detected"<<endl;
        }else{
            cout<<"No loop detected"<<endl;
        }
    }
    
    return 0;
}
// g++ cycledetection.cpp