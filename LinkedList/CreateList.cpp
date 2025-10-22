#include <iostream>
using namespace std;

struct node {
    int data;
    struct node* link;
};

int main() {
    int x;
    cout << "Enter number of nodes: " << endl;
    cin >> x;

    struct node* head = NULL;  // Initialize head to nullptr
    struct node* tail = NULL;  // To keep track of the last node

    for (int i = 0; i < x; i++) {
        struct node* newNode = new node();  // Create a new node
        cout << "Enter value of " << i + 1 << " node: " << endl;
        cin >> newNode->data;  // Set the data for the new node
        newNode->link = NULL;  // Initialize the link to nullptr
		
       // If this is the first node, set head and tail to this new node
        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->link = newNode;  // Link the previous node to the new node
            tail = newNode;  // Update tail to the new node
        }
    }

    // Print the linked list
    struct node* ptr = head;
    while (ptr != NULL) {
        cout << ptr->data << "  ";
        ptr = ptr->link;  // Move to the next node
    }
    cout << endl; // For better output formatting

    // Clean up memory (optional but recommended)
    ptr = head;
    while (ptr != NULL) {
        struct node* temp = ptr;
        ptr = ptr->link;
        delete temp; // Free the memory for each node
    }

    return 0;
}

