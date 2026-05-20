#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

// BST Insertion
Node* Insert(Node* root, int value) {

    if (root == NULL) {
        return new Node(value);
    }

    if (value < root->data) {
        root->left = Insert(root->left, value);
    }

    else if (value > root->data) {
        root->right = Insert(root->right, value);
    }

    return root;
}

// Inorder Traversal
void inOrder(Node* root) {

    if (root == NULL) {
        return;
    }

    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

// Preorder Traversal
void preOrder(Node* root) {

    if (root == NULL) {
        return;
    }

    cout << root->data << " ";

    preOrder(root->left);
    preOrder(root->right);
}

// Postorder Traversal
void postOrder(Node* root) {

    if (root == NULL) {
        return;
    }

    postOrder(root->left);
    postOrder(root->right);

    cout << root->data << " ";
}

int main() {

    Node* root = NULL;

    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter values: ";

    for (int i = 0; i < n; i++) {
        cin >> value;
        root = Insert(root, value);
    }

    cout << "\nInorder Traversal: ";
    inOrder(root);

    cout << "\nPreorder Traversal: ";
    preOrder(root);

    cout << "\nPostorder Traversal: ";
    postOrder(root);

    return 0;
}