#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* left;
    Node* right;
    int height;
};

// Create new node
Node* createNode(int value) {
    Node* temp = new Node();

    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;
    temp->height = 1;

    return temp;
}

// Get height
int height(Node* root) {

    if (root == NULL)
        return 0;

    return root->height;
}

// Maximum of two numbers
int max(int a, int b) {
    return (a > b) ? a : b;
}

// Get balance factor
int balanceFactor(Node* root) {

    if (root == NULL)
        return 0;

    return height(root->left) - height(root->right);
}

// Right Rotation
Node* rightRotate(Node* y) {

    Node* x = y->left;
    Node* t = x->right;

    x->right = y;
    y->left = t;

    y->height = max(height(y->left), height(y->right)) + 1;
    x->height = max(height(x->left), height(x->right)) + 1;

    return x;
}

// Left Rotation
Node* leftRotate(Node* x) {

    Node* y = x->right;
    Node* t = y->left;

    y->left = x;
    x->right = t;

    x->height = max(height(x->left), height(x->right)) + 1;
    y->height = max(height(y->left), height(y->right)) + 1;

    return y;
}

// Insert function
Node* insert(Node* root, int value) {

    // BST insertion
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    else
        return root;

    // Update height
    root->height = 1 + max(height(root->left),
                           height(root->right));

    // Check balance
    int bf = balanceFactor(root);

    // LL Rotation
    if (bf > 1 && value < root->left->data)
        return rightRotate(root);

    // RR Rotation
    if (bf < -1 && value > root->right->data)
        return leftRotate(root);

    // LR Rotation
    if (bf > 1 && value > root->left->data) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    // RL Rotation
    if (bf < -1 && value < root->right->data) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

// Inorder traversal
void inorder(Node* root) {

    if (root != NULL) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

// Main function
int main() {

    Node* root = NULL;

    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter values: ";

    for (int i = 0; i < n; i++) {
        cin >> value;
        root = insert(root, value);
    }

    cout << "\nInorder Traversal: ";
    inorder(root);

    return 0;
}