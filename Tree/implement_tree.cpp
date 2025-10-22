#include<iostream>
using namespace std;

struct Node {
    int data;
    struct Node* right;
    struct Node* left;
};

void createNode(int value) {
    struct Node* newnode = new Node();
    newnode->data = value;
    newnode->right = NULL;
    newnode->left = NULL;
}

void preorder(struct Node* root) {
    if (root != NULL) {
        cout << root->data << " ";  // Print the node's data
        preorder(root->left);  // Visit left subtree
        preorder(root->right); // Visit right subtree
    }
}
// void postorder(struct Node* root) {
//     if (root != NULL) {
//         cout << root->data << " ";  // Print the node's data
//         preorder(root->left);  // Visit left subtree
//         preorder(root->right); // Visit right subtree
//     }
// }
// void inorder(struct Node* root) {
//     if (root != NULL) {
//         cout << root->data << " ";  // Print the node's data
//         preorder(root->left);  // Visit left subtree
//         preorder(root->right); // Visit right subtree
//     }
// }

int main() {
    // Creating the root and its children
    struct Node* root = new Node();
    root->data = 1;
    root->left = new Node();
    root->left->data = 2;
    root->right = new Node();
    root->right->data = 3;

    root->left->left = new Node();
    root->left->left->data = 4;
    root->left->right = new Node();
    root->left->right->data = 5;

    root->right->left = new Node();
    root->right->left->data = 6;
    root->right->right = new Node();
    root->right->right->data = 7;

    // Performing preorder traversal
    preorder(root);

    return 0;
}
