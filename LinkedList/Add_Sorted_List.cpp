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
    int x;
    cout<<"Enter length of 1st list "<<endl;
    cin>>x;
    struct node1 *head1=NULL;
    struct node1 *tail1=NULL;
    for (int i = 0; i < x; i++){
        struct node1 *newnode1=new node1();
        cout<<"Enter value of "<<i+1<<" node"<<endl;
        cin>>newnode1->data1;
        newnode1->link1=NULL;
    if (head1==NULL){
       head1=newnode1;
       tail1=newnode1;
    }
    else{
       tail1->link1=newnode1;
       tail1=newnode1;
    }
    }
    cout<<endl;
    int y;
    cout<<"Enter length of 2nd list "<<endl;
    cin>>y;
    struct node2 *head2=NULL;
    struct node2 *tail2=NULL;
    for (int i = 0; i < y; i++){
        struct node2 *newnode2=new node2();
        cout<<"Enter value of "<<i+1<<" node"<<endl;
        cin>>newnode2->data2;
        newnode2->link2=NULL;
    if (head2==NULL){
       head2=newnode2;
       tail2=newnode2;
    }
    else{
       tail2->link2=newnode2;
       tail2=newnode2;
    }
    }

    
    struct node1 *ptr1=NULL;
    ptr1=head1;
    while (ptr1!=NULL){         // first linked list
        cout<<ptr1->data1<<"  ";
        ptr1=ptr1->link1;
    }
    cout<<endl;
    struct node2 *ptr2=NULL;
    ptr2=head2;
    while (ptr2!=NULL){         // second linked list
        cout<<ptr2->data2<<"  ";
        ptr2=ptr2->link2;
    }

    struct node1 *add=NULL;
    add=head1;
    while (add!=NULL){          // adding nodes
        add=add->link1;
    }
    



    return 0;
}

// g++ Add_Sorted_List.cpp