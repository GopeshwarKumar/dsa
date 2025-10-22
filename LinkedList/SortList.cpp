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
    cout<<"Enter length of list "<<endl;
    cin>>x;
    for (int i = 0; i < x; i++)
    {
        struct node *newnode=new node();
        cout<<"Enter value of "<<i+1<<" node"<<endl;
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

    cout<<"Linked List is"<<endl;
    struct node *ptr;
    ptr=head;
    while (ptr!=NULL){
        cout<<ptr->data<<"  ";
        ptr=ptr->link;
    }

    // sort technique
    struct node *str=NULL;
    struct node *ntr=NULL;
    int temp;
    str=head;
    while (str!=NULL){
        ntr=str->link;
        while(ntr!=NULL){
            if(str->data > ntr->data){
                temp=str->data;
                str->data=ntr->data;
                ntr->data=temp;
            }
            ntr=ntr->link;
        }
        str=str->link;
    }


cout<<endl<<"After Sorting Linked List is"<<endl;
    struct node *p;
    p=head;
    while (p!=NULL){
        cout<<p->data<<"  ";
        p=p->link;
    }

    struct node *str1=NULL;
    struct node *local=NULL;
    str1=head;
    while (str1!=NULL && str1->link!=NULL){         // remove duplicate node 
            local=str1;
            if (str1->data==str1->data){
                local=str1;
                str1->link=str1->link->link;
                free(local);
            }
        str1=str1->link;   
    }
    return 0;
}
// g++ SortList.cpp