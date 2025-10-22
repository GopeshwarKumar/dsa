#include<iostream>
using namespace std;
struct node{
	int data;
	struct node *link;
};

int main(){
	
	struct node *head=new node();
	head->data=300;
	
	struct node *one=new node();
	one->data=87;
	head->link=one;
	
	struct node *two=new node();
	two->data=89;
	one->link=two;
	
	struct node *three=new node();
	three->data=7;
	two->link=three;
	
	struct node *four=new node();
	four->data=20;
	three->link=four;
	
	struct node *five=new node();
	five->data=56;
	four->link=five;
	
	struct node *six=new node();
	six->data=43;
	five->link=six;
	
	struct node *seven=new node();
	seven->data=100;
	six->link=seven;
	
	
	// intersection point in liknked list 
	struct node *eight=new node();
	eight->data=16;
	eight->link=four;
	
	struct node *nine=new node();
	nine->data=9;
	nine->link=eight;
	nine->link=NULL;
	
	
	struct node *ptr;
	ptr=eight;
	while(ptr!=NULL){
		cout<<ptr->data<<"  ";
		ptr=ptr->link;
	}
	
	return 0;
}
