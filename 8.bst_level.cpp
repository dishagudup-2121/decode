#include <iostream>
#include <queue>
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

// Level Order Traversal
void levelWise(Node* root) {

    if (root == NULL) {
        return;
    }

    queue<Node*> q;

    q.push(root);

    while (!q.empty()) {

        Node* temp = q.front();
        q.pop();

        cout << temp->data << " ";

        if (temp->left != NULL) {
            q.push(temp->left);
        }

        if (temp->right != NULL) {
            q.push(temp->right);
        }
    }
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

    cout << "Level Order Traversal: ";

    levelWise(root);

    return 0;
}