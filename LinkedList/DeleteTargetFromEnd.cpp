#include<iostream>
using namespace std;
struct node{
    int data;
    struct node *link;
};
int main(){
    struct node *head=NULL;
    struct node *tail=NULL;
    int x; 
    cout<<"Enter size Linkedlist "<<endl;
    cin>>x;
    for(int i=0; i<x; i++){
        struct node *newnode=new node();
        cout<<"Enter value of "<<i+1<<" list"<<endl;
        cin>>newnode->data;
        newnode->link=NULL;
        if(head==NULL){
            head=newnode;
            tail=newnode;
        }
        else{
            tail->link=newnode;
            tail=newnode;
        }
    }

    struct node *ptr=NULL;
    ptr=head;
    while (ptr!=NULL){
        cout<<ptr->data<<"  ";
        ptr=ptr->link;
    }

    int target;
    cout<<"Enter target value"<<endl;
    cin>>target;
    struct node *temp=NULL;

    struct node *str=NULL;
    struct node *temp=NULL;
    str=head;
    

    return 0;
    }
    // g++ DeleteTargetFromEnd.cpp
