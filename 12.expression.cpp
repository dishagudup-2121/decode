#include <iostream>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int value){
        data=value;
        left=right=NULL;
    }
};
bool isOperator(char ch){
    return (ch=='+'||ch=='-'||ch=='*'||ch=='/'||ch=='^');
}
Node* ExpressionTree(string postfix){
    stack<Node*>st;
    for(char ch:postfix){
        if(!isOperator(ch)){
            st.push(new Node(ch));
        }
        else{
            Node* newNode =new Node(ch);

            newNode->right=st.top();
            st.pop();

            newNode->left=st.top();
            st.pop();

            st.push(newNode);
        }
    }
    return st.top();
}

void inOrder(Node* root){
    if(root==NULL){
        return ;
    }
    inOrder(root->left);
    cout<root->data;
    inOrder(root->right);
}

int main(){
    string postfix;

    cout << "Enter postfix expression: ";
    cin >> postfix;

    Node* root = constructTree(postfix);

    cout << "\nInorder Traversal: ";
    inorder(root);
    
    return 0;
}