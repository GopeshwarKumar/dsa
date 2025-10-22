#include<iostream>
using namespace std;

struct node {
    int data;
    struct node* left;
    struct node* right;

    // node(int val) {
    //     data = val;
    //     left = right = NULL;
    // }
};

// Function to insert a new value in the BST  O(log(n))
void createBST(struct node*& root, int val) {
    if (root == NULL) {
        root = new node(val);  // Create a new node and assign it to root
        return;
    }
    if (val < root->data) {
        createBST(root->left, val);  // Insert into the left subtree
    } else {
        createBST(root->right, val);  // Insert into the right subtree
    }
}

// Function to print the in-order traversal of the tree (for verification)
void inorder(struct node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

int main() {
    struct node* root = NULL;  // Initially the tree is empty
    
    // Inserting nodes into the BST
    createBST(root, 5);
    createBST(root, 1);
    createBST(root, 8);
    createBST(root, 10);
    createBST(root, 23);

    // Print the in-order traversal of the BST
    inorder(root);  // Output: 1 5 8 10 23

    return 0;
}

// g++ implementBST.cpp
