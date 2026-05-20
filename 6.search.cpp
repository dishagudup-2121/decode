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

void Search(Node* root,int key){
     if (root == NULL) {
        cout << "Key not found";
        return;
    }
    if(root->data==key){
        cout<<"key found";
        return;
    }
    if(key<root->data){
        Search(root->left, key);

    }
    else{
        Search(root->right, key);

    }
}


int main(){
    Node* root=NULL;
    int n, value;
    cin>>n;

    for(int i=0;i<n;i++){
        cin>>value;
        root=insertBST(root , value);
    }
    int key;
    cin>>key;
    search( root,key);

    
    return 0;
}