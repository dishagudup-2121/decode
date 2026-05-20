#include <iostream>
using namespace std;

// Node Structure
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
Node* insertBST(Node* root, int value) {

    if (root == NULL) {
        return new Node(value);
    }

    if (value < root->data) {
        root->left = insertBST(root->left, value);
    }

    else if (value > root->data) {
        root->right = insertBST(root->right, value);
    }

    return root;
}

// Find Minimum Value Node
Node* findMin(Node* root) {

    while (root->left != NULL) {
        root = root->left;
    }

    return root;
}

// BST Deletion
Node* deleteNode(Node* root, int key) {

    // Tree empty
    if (root == NULL) {
        return NULL;
    }

    // Search node
    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    }

    else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    }

    // Node found
    else {

        // Case 1: Leaf Node
        if (root->left == NULL && root->right == NULL) {

            delete root;

            return NULL;
        }

        // Case 2: One Child (Right)
        else if (root->left == NULL) {

            Node* temp = root->right;

            delete root;

            return temp;
        }

        // Case 2: One Child (Left)
        else if (root->right == NULL) {

            Node* temp = root->left;

            delete root;

            return temp;
        }

        // Case 3: Two Children
        else {

            Node* temp = findMin(root->right);

            root->data = temp->data;

            root->right = deleteNode(root->right, temp->data);
        }
    }

    return root;
}

// Inorder Traversal
void inorder(Node* root) {

    if (root == NULL) {
        return;
    }

    inorder(root->left);

    cout << root->data << " ";

    inorder(root->right);
}

int main() {

    Node* root = NULL;

    int n, value, key;

    cout << "Enter number of nodes: ";
    cin >> n;

    // Insert nodes
    for (int i = 0; i < n; i++) {

        cout << "Enter value: ";
        cin >> value;

        root = insertBST(root, value);
    }

    cout << "\nInorder Before Deletion: ";
    inorder(root);

    cout << "\nEnter node to delete: ";
    cin >> key;

    root = deleteNode(root, key);

    cout << "\nInorder After Deletion: ";
    inorder(root);

    return 0;
}