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

    return max(height(root->left),height(root->right))+1;
}

bool isBalanced(Node*  root){
    if(root==NULL){
        return true;
    }
    int leftHeight=height(root->left);
    int rightHeight=height(root->right);
    int h= abs(leftHeight-rightHeight);

    if(h<=1 && isBalanced(root->left) && isBalanced(root->right)){
        return true;
    }
}

int main(){
    if()
    
    return 0;
}