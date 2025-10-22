#include<iostream>
using namespace std;

struct node {
	int data;
	struct node *link;
};
int main(){
	
	struct node *head=NULL;	
	struct node *tail=NULL;
	cout<<"Enter length of linked list "<<endl;
	int x; 
	cin>>x;
	for(int i=0; i<x; i++){
		struct node *newnode=new node();
		cout<<"Enter value of "<<i+1<<" node "<<endl;
		cin >> newnode->data;
		newnode->link=NULL;
		if (head == NULL) {
            head = newnode;
            tail = newnode;
        } else {
            tail->link = newnode;  // Link the previous node to the new node
            tail = newnode;  // Update tail to the new node
        }
	}
	
	cout<<"Original linked list "<<endl;
	struct node *ptr;
	ptr=head;
	while(ptr!=NULL){
		cout<<ptr->data<<"  ";
		ptr=ptr->link;
	}
	
	// Delete head of list
//	cout<<endl<<"Delete head of list "<<endl;
//	struct node *headDelete=NULL;
//	if(head=NULL){
//		cout<<"List is empty "<<endl;
//	}
//	else{
//		headDelete=head;
//		head=head->link;
//		delete headDelete;
//	}
	cout<<endl;
	
	// Delete last node of list
//	struct node *temp=NULL;
//	struct node *prev=NULL;
//	temp=head;
//	while(temp->link!=NULL){
//		prev=temp;
//		temp=temp->link;
//	}
//	prev->link=NULL;
//	delete temp;

	// Delete particular postion of linked list
	struct node *temp1=head;
	struct node *pos=NULL;
	cout<<endl<<"Delete particular position of list "<<endl;
	int y=3;
	while(y>1){
		pos=temp1;
		temp1=temp1->link;
		y--;
		}
		pos->link=temp1->link;
		delete temp1;
	
	struct node *p;
	p=head;
	cout<<"After deletion "<<endl;
	while(p!=NULL){
		cout<<p->data<<"  ";
		p=p->link;
	}
	return 0;
}
