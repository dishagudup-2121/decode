#include <iostream>
#include <stack>
#include <string>
using namespace std;

// Node structure
struct Node {
    char data;
    Node* left;
    Node* right;

    Node(char value) {
        data = value;
        left = right = NULL;
    }
};

// Function to check operator
bool isOperator(char ch) {
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^');
}

// Construct Expression Tree
Node* constructTree(string postfix) {
    stack<Node*> st;

    for (char ch : postfix) {

        if (ch == ' ')
            continue;

        // Operand
        if (!isOperator(ch)) {
            st.push(new Node(ch));
        }

        // Operator
        else {
            Node* newNode = new Node(ch);

            newNode->right = st.top();
            st.pop();

            newNode->left = st.top();
            st.pop();

            st.push(newNode);
        }
    }

    return st.top();
}

// Recursive Inorder Traversal
void inorder(Node* root) {
    if (root) {
        inorder(root->left);
        cout << root->data;
        inorder(root->right);
    }
}

// Recursive Preorder Traversal
void preorder(Node* root) {
    if (root) {
        cout << root->data;
        preorder(root->left);
        preorder(root->right);
    }
}

// Recursive Postorder Traversal
void postorder(Node* root) {
    if (root) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data;
    }
}

// Main function
int main() {
    string postfix;

    cout << "Enter postfix expression: ";
    cin >> postfix;

    Node* root = constructTree(postfix);

    cout << "\nInorder Traversal: ";
    inorder(root);

    cout << "\nPreorder Traversal: ";
    preorder(root);

    cout << "\nPostorder Traversal: ";
    postorder(root);

    return 0;
}