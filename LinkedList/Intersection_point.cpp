#include<iostream>
using namespace std;

// Defining structure for node1
struct node1 {
    int data1;
    struct node1* link1;
};

// Defining structure for node2
struct node2 {
    int data2;
    struct node2* link2;
};

int main() {
    cout << "Enter the number of nodes in the 1st list: ";
    int x;
    cin >> x;

    struct node1* head1 = NULL;
    struct node1* tail1 = NULL;

    // Creating 1st linked list
    for (int i = 0; i < x; i++) {
        struct node1* newnode1 = new node1();
        cout << "Enter data for node " << i + 1 << ": ";
        cin >> newnode1->data1;
        newnode1->link1 = NULL;

        if (head1 == NULL) {  // First node case
            head1 = newnode1;
            tail1 = newnode1;
        } else {
            tail1->link1 = newnode1;  // Adding new node to the end
            tail1 = newnode1;         // Updating the tail pointer
        }
    }

    cout << "Enter the number of nodes in the 2nd list: ";
    int y;
    cin >> y;

    struct node2* head2 = NULL;
    struct node2* tail2 = NULL;

    // Creating 2nd linked list
    for (int j = 0; j < y; j++) {
        struct node2* newnode2 = new node2();
        cout << "Enter data for node " << j + 1 << ": ";
        cin >> newnode2->data2;
        newnode2->link2 = NULL;

        if (head2 == NULL) {  // First node case
            head2 = newnode2;
            tail2 = newnode2;
        } else {
            tail2->link2 = newnode2;  // Adding new node to the end
            tail2 = newnode2;         // Updating the tail pointer
        }
    }

    // Display the first list
    cout << endl << "Elements of 1st list: " << endl;
    struct node1* firstlist = head1;
    while (firstlist != NULL) {
        cout << firstlist->data1 << "  ";
        firstlist = firstlist->link1;
    }

    // Display the second list
    cout << endl << "Elements of 2nd list: " << endl;
    struct node2* seclist = head2;
    while (seclist != NULL) {
        cout << seclist->data2 << "  ";
        seclist = seclist->link2;
    }
    
    // making a intersection point
//    int instersect=3;
//    while(instersect>0){
//    	head2
//		instersect--;
//	}
	
	
	struct node1* ptr;
	ptr=head1;
	
	struct node2* str;
	str=head2;
	

    return 0;
}

