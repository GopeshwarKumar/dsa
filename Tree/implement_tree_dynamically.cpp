#include<iostream>
using namespace std;

struct Node {
    int data;
    struct Node* right;
    struct Node* left;
   
};

void createNode(struct Node* root) {
    int rootvalue;
    cout<<"Enter root data ";
    cin>>rootvalue;
    root->data=rootvalue;

        
    struct Node* current = root;
    cout<<"Enter height of left sub tree "<<endl;
    for(int i=0; i<3; i++){
        struct Node* leftnewnode = new Node();
        int x;
        cout<<"Enter elements "<<i+1<<" ";
        cin>>x;
        leftnewnode->data=x;
        current->left=leftnewnode;
        current = current->left;
    }
    current=root;

    cout<<"Enter height of right sub tree "<<endl;
    for(int i=0; i<3; i++){
        struct Node* rightnewnode=new Node();
        int y;
        cout<<"Enter elements right "<<i+1<<" ";
        cin>>y;
        rightnewnode->data=y;
        current->right=rightnewnode;
        current = current->right;
    }
}

void preorder(struct Node* root) {
    if (root != NULL) {
        cout << root->data << " ";  // Print the node's data
        preorder(root->left);  // Visit left subtree
        preorder(root->right); // Visit right subtree
    }
}
void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);  // Visit left subtree
        cout << root->data << " ";  // Print the node's data
        inorder(root->right); // Visit right subtree
    }
}
void postorder(struct Node* root) {
    if (root = NULL) {
        return;
    }
    postorder(root->left);  // Visit left subtree
    postorder(root->right); // Visit right subtree
    cout << root->data << " ";  // Print the node's data
    
}

int main() {
    struct Node* root = new Node();

    createNode(root);  

    preorder(root);
    cout<<endl;
    inorder(root);
    cout<<endl;
    postorder(root);

    return 0;
}
// g++ implement_tree_dynamically.cpp