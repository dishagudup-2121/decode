#include <iostream>
# include<queue>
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

void *Insertbinary(node* root, int value){
    Node * newNode=new node(value);

    if (root== NULL){
        return newNode;
    }
    queue<Node*>q;
    q.push(root);

    while(!q.empty()){
        Node* temp=q.front();
        q.pop();

        if(temp->left==NULL){
            temp->left=newNode;
            return root;
        }
        else{
            q.push(temp->left);
        }
        if(temp->right==NULL){
            temp->right=newNode;
            return root;
        }
        else{
            q.push(temp->right);
        }
    }
    return root;
}

void inorder(Node *root){
    if(root==NULL){
        return root;
    }
    inorder(root->left);
    cout<<root->data;
    inorder(root->right);
    
}

int main(){

    Node* root=NULL;

    int n; int value;

    cin>>n;
    for(int i=0;i<n;i++){
        cin>>value;

        root=Insertbinary(root, value);
    }
    inorder(root);
    
    return 0;
}