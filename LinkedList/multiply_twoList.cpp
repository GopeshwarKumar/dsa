#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct node{
    int data;
    struct node *link;
};

// void CreateList(){
//     struct node *head = NULL;
//     for(int i=0; i<5; i++){
//         struct node *newnode = new node();
//         int x;
//         cout<<"Enter data for node "<<i+1<<": ";
//         cin>>x;
//         newnode->data=x;
//         if(head==NULL){
//             head=newnode;
//         }else{
//             head->link=newnode;
//         }
//     }
// }

// // print the linked list 
// void printList(){
//     struct node *ptr=NULL;
// ptr=head;
// while(ptr!=NULL){
//     cout<<ptr->data<<" ";
//     ptr=ptr->link;
// }
// }

int main(){
    // 1st linked list
    struct node *head1 = NULL;
    struct node* tail1 = NULL;
    cout<<"Enter size of 1st linked list ";
    int size1;
    cin>>size1;
    for(int i=0; i<size1; i++){
        struct node *newnode1 = new node();
        int x;
        cout<<"Enter data for node "<<i+1<<": ";
        cin>>x;
        newnode1->data=x;
        if(head1==NULL){
            head1=newnode1;
            tail1=newnode1;
        }else{
            tail1->link=newnode1;
            tail1=newnode1;
        }
    }

    // 2nd linked list
    struct node *head2 = NULL;
    struct node* tail2 = NULL;
    cout<<"Enter size of 2nd linked list ";
    int size2;
    cin>>size2;
    for(int i=0; i<size2; i++){
    struct node *newnode2 = new node();
    int y;
    cout<<"Enter data for node "<<i+1<<": ";
    cin>>y;
    newnode2->data=y;
        if(head2==NULL){
            head2=newnode2;
            tail2=newnode2;
        }else{
            tail2->link=newnode2;
            tail2=newnode2;
        }
    }


    // first linked list
    struct node *ptr1=NULL;
    vector<int>v1;
    ptr1=head1;
    cout<<endl<<"1st Linked list "<<endl;
    while(ptr1!=NULL){
    cout<<ptr1->data<<" ";
    v1.push_back(ptr1->data);
    ptr1=ptr1->link;
}

    // 2nd linked list
    struct node *ptr2=NULL;
    vector<int>v2;
    ptr2=head2;
    cout<<endl<<"2nd Linked list "<<endl;
    while(ptr2!=NULL){
    cout<<ptr2->data<<" ";
    v2.push_back(ptr2->data);
    ptr2=ptr2->link;
        }

        cout<<endl<<"vector 1"<<endl;
        for(int i=0; i<v1.size(); i++){
            cout<<v1[i]<<" ";
        }
        cout<<endl<<"vector 2"<<endl;
        for(int i=0; i<v2.size(); i++){
            cout<<v2[i]<<" ";
        }
    
    

    return 0;
}
// g++ multiply_twoList.cpp