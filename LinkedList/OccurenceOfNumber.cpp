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
	one->data=200;
	head->link=one;
	
	struct node *two=new node();
	two->data=100;
	one->link=two;
	
	struct node *three=new node();
	three->data=100;
	two->link=three;
	
	struct node *four=new node();
	four->data=100;
	three->link=four;
	
	struct node *five=new node();
	five->data=100;
	four->link=five;
	
	struct node *six=new node();
	six->data=100;
	five->link=six;
	
	struct node *seven=new node();
	seven->data=100;
	six->link=seven;
	
	int occur;
	cout<<"Enter Number to check occurence "<<endl;
	cin>>occur;
	
	struct node *ptr;
	ptr=head;
	int count=0;
	while(ptr!=NULL){
		if(ptr->data==occur){
			count++;
		}
		ptr=ptr->link;
	}
	cout<<"Occurence of "<<occur<<" is "<<count<<endl;
	
	return 0;
}
