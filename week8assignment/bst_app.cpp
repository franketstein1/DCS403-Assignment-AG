#include <iostream>
using namespace std;

// ================= Node Structure =================
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

// ================= Insert (Recursive) =================
Node* insertRec(Node* root, int key) {
    if (root == nullptr) return new Node(key);

    if (key < root->data)
        root->left = insertRec(root->left, key);
    else if (key > root->data)
        root->right = insertRec(root->right, key);

    return root;
}

// ================= Search (Iterative) =================
Node* searchIter(Node* root, int key) {
    while (root != nullptr) {
        if (root->data == key) return root;
        else if (key < root->data) root = root->left;
        else root = root->right;
    }
    return nullptr;
}

// ================= Find Minimum =================
Node* findMin(Node* root) {
    while (root && root->left)
        root = root->left;
    return root;
}

// ================= Delete Node =================
Node* deleteNode(Node* root, int key) {
    if (!root) return root;

    if (key < root->data)
        root->left = deleteNode(root->left, key);
    else if (key > root->data)
        root->right = deleteNode(root->right, key);
    else {
        // No child
        if (!root->left && !root->right) {
            delete root;
            return nullptr;
        }

        // One child
        if (!root->left) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        if (!root->right) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Two children
        Node* succ = findMin(root->right);
        root->data = succ->data;
        root->right = deleteNode(root->right, succ->data);
    }
    return root;
}

// ================= Inorder Traversal =================
void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// ================= Main Program =================
int main() {
    Node* root = nullptr;
    int n, val, delKey, searchKey;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter values:\n";
    for (int i = 0; i < n; i++) {
        cin >> val;
        root = insertRec(root, val);
    }

    cout << "Current BST (Inorder): ";
    inorder(root);
    cout << endl;

    cout << "Enter key to delete: ";
    cin >> delKey;
    root = deleteNode(root, delKey);

    cout << "BST after deletion: ";
    inorder(root);
    cout << endl;

    cout << "Enter key to search: ";
    cin >> searchKey;

    if (searchIter(root, searchKey))
        cout << "Key FOUND\n";
    else
        cout << "Key NOT FOUND\n";

    return 0;
}
