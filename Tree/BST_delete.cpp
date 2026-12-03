#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* insertRec(Node* root, int val) {
    if (root == nullptr) return new Node(val);
    if (val < root->data) root->left = insertRec(root->left, val);
    else if (val > root->data) root->right = insertRec(root->right, val);
    return root;
}

// Helper: smallest value in a non-empty subtree (inorder successor)
Node* findMin(Node* root) {
    while (root->left != nullptr) {
        root = root->left;
    }
    return root;
}

Node* deleteNode(Node* root, int key) {
    if (root == nullptr) return nullptr;

    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    } else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    } else {
        // Found the node to delete

        // Case 1 & Case 2: 0 children or 1 child
        if (root->left == nullptr) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        if (root->right == nullptr) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        // Case 3: 2 children -> replace with inorder successor (min in right subtree)
        Node* succ = findMin(root->right);
        root->data = succ->data;
        root->right = deleteNode(root->right, succ->data);
    }
    return root;
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;
    int keys[] = {50, 30, 70, 20, 40, 60, 80};
    for (int k : keys) root = insertRec(root, k);

    cout << "Initial inorder: ";
    inorder(root);
    cout << "\n";

    root = deleteNode(root, 20); // Leaf node (0 children)
    root = deleteNode(root, 30); // Node with 2 children (30 -> 40)
    root = deleteNode(root, 50); // Root with 2 children (50 -> 60)

    cout << "After deletions: ";
    inorder(root);
    cout << "\n";

    return 0;
}