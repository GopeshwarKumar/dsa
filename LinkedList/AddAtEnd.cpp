#include<iostream>
using namespace std;

struct node {
	int data;
	struct node* link;
};
int main(){
	
	struct node* head=new node();
	head->data=38;
	head->link=NULL;
	
	struct node* one=new node();
	one->data=28;
	head->link=one;
//	head->link=NULL;
	
	struct node* two=new node();
	two->data=90;
	one->link=two;
	
//	head->link=NULL;
	
	struct node* three=new node();
	three->data=11;
	two->link=three;
	
//	head->link=four;
	
	struct node* four=new node();
	four->data=4;
	three->link=four;
	
//	four->link=NULL;
	
	struct node* five=new node();
	five->data=110;
	four->link=five;
	five->link=NULL;
	
		// add at beginning
//	struct node *begin;
//	cout<<"Enter node value to add at end "<<endl;
//	cin>>begin->data;
//	begin->link=NULL;
//	
//	begin->link=head;
//	head=begin;


	// add at end of linked list
	struct node* six=new node();
	cout<<"Enter node value to add at end "<<endl;
	cin>>six->data;
	six->link=NULL;
	
	struct node *str;
	str=head;
	while(str->link!=NULL){
		str=str->link;
	}
	str->link=six;

	
	// add at position of linked list
//	struct node *seven=new node();
//	cout<<"Enter node value to add at end "<<endl;
//	cin>>seven->data;
//	seven->link=NULL;
//	int pos;
//	cout<<"Enter position to add at end "<<endl;
//	cin>>pos;
//	
//	struct node *rtr;
//	struct node *next;
//	rtr=head;
//	while(pos > 0){
//		rtr=rtr->link;
//		pos--;
//	}
//		rtr->link=seven;
//		next=rtr->link;
//		seven->link=next;
	
	
	// print the node
	cout<<endl;
	struct node* ptr;
	ptr=head;
	while(ptr!=NULL){
		cout<<ptr->data<<"  ";
		ptr=ptr->link;
	}
	
	
	
	return 0;
}
