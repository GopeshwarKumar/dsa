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
	
	
	struct node* ptr;
	struct node* str;
	ptr=head;
	int temp;
	
	while(ptr!=NULL){
		str=ptr->link;
		
		while(str!=NULL){
			if(ptr->data > str->data){
				temp=ptr->data;
				ptr->data=str->data;
				str->data=temp;
			}
			str=str->link;
		}
		ptr=ptr->link;	
	}	
	
	// print the list
	ptr=head;
	while(ptr!=NULL){
		cout<<ptr->data<<"  ";
		ptr=ptr->link;
	}
	
	return 0;
}
