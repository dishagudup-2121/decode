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

// Print Leaf Nodes
void leafNode(Node* root) {

    if (root == NULL) {
        return;
    }

    // Leaf node condition
    if (root->left == NULL && root->right == NULL) {
        cout << root->data << " ";
    }

    leafNode(root->left);
    leafNode(root->right);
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

    cout << "Leaf Nodes: ";
    leafNode(root);

    return 0;
}