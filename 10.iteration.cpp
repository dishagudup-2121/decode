#include <iostream>
#include <stack>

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

// BST Insert
Node* insert(Node* root, int value) {

    if (root == NULL) {
        return new Node(value);
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    }

    else {
        root->right = insert(root->right, value);
    }

    return root;
}

// Iterative Inorder
void inorder(Node* root) {

    stack<Node*> st;
    Node* temp = root;

    while (temp != NULL || !st.empty()) {

        while (temp != NULL) {
            st.push(temp);
            temp = temp->left;
        }

        temp = st.top();
        st.pop();

        cout << temp->data << " ";

        temp = temp->right;
    }
}

// Iterative Preorder
void preorder(Node* root) {

    if (root == NULL)
        return;

    stack<Node*> st;

    st.push(root);

    while (!st.empty()) {

        Node* temp = st.top();
        st.pop();

        cout << temp->data << " ";

        if (temp->right)
            st.push(temp->right);

        if (temp->left)
            st.push(temp->left);
    }
}

// Iterative Postorder
void postorder(Node* root) {

    if (root == NULL)
        return;

    stack<Node*> st1, st2;

    st1.push(root);

    while (!st1.empty()) {

        Node* temp = st1.top();
        st1.pop();

        st2.push(temp);

        if (temp->left)
            st1.push(temp->left);

        if (temp->right)
            st1.push(temp->right);
    }

    while (!st2.empty()) {

        cout << st2.top()->data << " ";

        st2.pop();
    }
}

int main() {

    Node* root = NULL;

    int n, value;

    cin >> n;

    for (int i = 0; i < n; i++) {

        cin >> value;

        root = insert(root, value);
    }

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    return 0;
}