#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

// Recursive insertion
Node* insertRec(Node* root, int key) {
    if (root == nullptr) return new Node(key);

    if (key < root->data)
        root->left = insertRec(root->left, key);
    else if (key > root->data)
        root->right = insertRec(root->right, key);

    return root;
}

// Inorder traversal
void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;
    int n, val;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> val;
        root = insertRec(root, val);
    }

    cout << "Inorder Traversal: ";
    inorder(root);
    cout << endl;

    return 0;
}
