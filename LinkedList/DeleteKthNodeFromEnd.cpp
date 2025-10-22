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
	
	//print
	struct node* ptr;
	ptr=head;
	int count=0;
	while(ptr!=NULL){
		cout<<ptr->data<<"  ";
		count++;
		ptr=ptr->link;
	}
	cout<<endl;
	
	cout<<"Enter kth node from end to delete"<<endl;
	//int n;
	//cin>>n;
	int x=2; //count-n;
	struct node* temp=NULL;
	struct node* prev=NULL;
	temp=head;
	while(x>0){
		prev=temp;
		temp=temp->link;
		x--;
	}
	prev->link=temp->link;
	delete temp;
	
	cout<<"After deleting from kth node from end "<<endl;
	struct node* str;
//	if(str=NULL){
//		cout<<"List is Empty"<<endl;
//	}
	while(str!=NULL){
		cout<<str->data<<"  ";
		str=str->link;
	}
	return 0;
}
