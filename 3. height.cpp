#include <iostream>
using namespace std;
struct Node{
    int data;
    Node*left;
    Node*right;

    Node(int value){
        data=value;
        left=right=NULL;
    }
};
Node* Insert(Node* root, int value){
    if(root==NULL){
        return new Node(value);
    }
    if(value < root->value){
       root->left=Insert(root->left, value);
    }
    if(value > root->value){
       root->right=Insert(root->right, value);
    }
    return root;
}
int height(Node* root){
    if(root==NULL){
      return 0;  
    }
    int leftHeight= height(root->left);
    int rightHeight= height(root->right);
    return  max(leftHeight , rightHeight)+1;
}



int main() {

    Node* root = NULL;

    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    // Input nodes
    for (int i = 0; i < n; i++) {

        cout << "Enter value: ";
        cin >> value;

        root = insert(root, value);
    }

    cout << "\nHeight of Binary Tree = " << height(root);

    return 0;
}