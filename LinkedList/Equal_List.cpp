#include<iostream>
using namespace std;
struct node1{
    int data1;
    struct node1 *link1;
};

struct node2{
    int data2;
    struct node2 *link2;
};

int main(){

    // first list
    struct node1 *head1=NULL;
    struct node1 *tail1=NULL;
    int x;
    cout<<"Enter length of 1st list"<<endl;
    cin>>x;
    for(int i=0; i<x; i++){
        struct node1 *newnode1=new node1();
        cout<<"Enter value of "<<i+1<<" node"<<endl;
        cin>>newnode1->data1;
        newnode1->link1=NULL;
        if(head1==NULL){
            head1=newnode1;
            tail1=newnode1;
        }
        else{
            tail1->link1=newnode1;
            tail1=newnode1;
        }
    }

    struct node2 *head2=NULL;
    struct node2 *tail2=NULL;
    int y;
    cout<<"Enter length of 1st list"<<endl;
    cin>>y;
    for(int i=0; i<y; i++){
        struct node2 *newnode2=new node2();
        cout<<"Enter value of "<<i+1<<" node"<<endl;
        cin>>newnode2->data2;
        newnode2->link2=NULL;
        if(head2==NULL){
            head2=newnode2;
            tail2=newnode2;
        }
        else{
            tail2->link2=newnode2;
            tail2=newnode2;
        }
    }

    struct node1 *ptr1;
    ptr1=head1;
    int count1=0;
    cout<<"1st Linked List"<<endl;
    while(ptr1!=NULL){
        cout<<ptr1->data1<<"  ";
        count1++;
        ptr1=ptr1->link1;
    }
    cout<<endl;

    struct node2 *ptr2;
    ptr2=head2;
    int count2=0;
    cout<<"2nd Linked List"<<endl;
    while(ptr2!=NULL){
        cout<<ptr2->data2<<"  ";
        count2++;
        ptr2=ptr2->link2;
    }

    cout<<endl;
    if(count1=count2){
        while (ptr1!=NULL && ptr2!=NULL){
        if(ptr1->data1=ptr2->data2){
            ptr1=ptr1->link1;
            ptr2=ptr2->link2;
        }
        else{
            cout<<"Unequal";
            break;
        }
    }
        }
        else{
            cout<<"unequal";
        }  
    
    return 0;
}

// g++ Equal_List.cpp
