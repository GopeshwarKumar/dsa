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
    cout<<"Enter lenght of list "<<endl;
    cin>>n;
    struct node *head=NULL;
    struct node *tail=NULL;

    for(int i=0;i<n;i++){
        struct node *newnode=new node();
        cout<<"Enter "<<i+1<<" node ";
        cin>>newnode->data;
        if(head==NULL){
            head=newnode;
            tail=newnode;
        }else{
            tail->link=newnode;
            tail=newnode;
        }
    }

    struct node *ptr=head;
    while(ptr!=NULL){
        cout<<ptr->data<<" ";
        ptr=ptr->link;
    }

    struct node *fast=NULL;
    struct node *slow=head;
    fast=slow->link;
    cout<<endl<<"After swapppinf"<<endl;
    while(fast!=NULL && fast->link!=NULL){
        //swap the value
        slow->data=slow->data^fast->data;
        fast->data=slow->data^fast->data;
        slow->data=slow->data^fast->data;

        fast=fast->link->link;
        slow=slow->link->link;
    }

    // after swapping
    struct node *x=head;
    while(x!=NULL){
        cout<<x->data<<" ";
        x=x->link;
    }
    return 0;
}
// g++ swapNodes.cpp