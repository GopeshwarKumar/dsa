#include<iostream>
using namespace std;
struct node{
	int data;
	struct node* link;
};
int main(){
	int x;
	cout<<"Enter length of linkrd list "<<endl;
	cin>>x;
	struct node *head=NULL;
	struct node *tail=NULL;
	for(int i=0; i<x; i++){
		struct node *newnode=new node();
		newnode->link=NULL;
		cout<<"Enter value of "<<i+1<<" node"<<endl;
		cin>>newnode->data;
//		int newnode->data;
		if (head == NULL) {
            head = newnode;
            tail = newnode;
        } else {
            tail->link = newnode;  // Link the previous node to the new node
            tail = newnode;  // Update tail to the new node
        }	
	}
	
	struct node *ptr;
	ptr=head;
//	cout<<ptr->data<<endl;
//	cout<<ptr->link->data<<endl;
	
	int k;
	int sum=0;
	cout<<"Enter Kth node "<<endl;
	cin>>k;
	cout<<"Nodes till kth node "<<endl;
	while(k>0){
		cout<<ptr->data<<"  ";
		sum=sum+ptr->data;
		ptr=ptr->link;
		k--;
	}
	
	cout<<endl<<"Sum upto kth node "<<sum<<endl;
	
	return 0;
}
