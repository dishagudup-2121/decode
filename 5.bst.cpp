#include <iostream>
using namespace std;

struct Node{
    int data;
    Node * left;
    Node* right;

    Node(int value){
        data=value;
        left=right=NULL;
    }
};

Node* insertBST(Node *root , int value){
    if(root==NULL){
        return new Node(value);
    }
    if(value<root->data){
        root->left=insertBST(root->left , value);

    }
    if(value>root->data){
        root->right=insertBST(root->right , value);
    }
    return root;
}

void inOrder(Node *root){
    if(root==NULL){
        return ;
    }
    inOrder(root->left);

    cout<<root->data;
    inOrder(root->right);
}


int main(){
    Node *root=NULL;
    int n,value;
    cin >>n;

    for(int i=0;i<n;i++){
        cin>>value;

        root=insertBST(root , value);

    }
    inOrder(root);

    
    return 0;
}