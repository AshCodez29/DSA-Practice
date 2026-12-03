#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// 1. Recursive BST Insertion
Node* insertRec(Node* root, int val) {
    if (root == nullptr) {
        return new Node(val);
    }
    if (val < root->data) {
        root->left = insertRec(root->left, val);
    } else if (val > root->data) {
        root->right = insertRec(root->right, val);
    }
    // Ignores duplicate values; change to >= if duplicates should go right
    return root;
}

// 2. Iterative BST Insertion (no recursion call stack)
Node* insertIter(Node* root, int val) {
    Node* newNode = new Node(val);
    if (root == nullptr) return newNode;

    Node* curr = root;
    while (true) {
        if (val < curr->data) {
            if (curr->left == nullptr) {
                curr->left = newNode;
                break;
            }
            curr = curr->left;
        } else if (val > curr->data) {
            if (curr->right == nullptr) {
                curr->right = newNode;
                break;
            }
            curr = curr->right;
        } else {
            // Duplicate value: free unused node and stop
            delete newNode;
            break;
        }
    }
    return root;
}

// 3. Insert all elements from an array
Node* insertAll(Node* root, const int arr[], int n) {
    for (int i = 0; i < n; i++) {
        root = insertRec(root, arr[i]); // Or swap in insertIter(root, arr[i])
    }
    return root;
}

// Inorder traversal (Left -> Root -> Right) prints BST in sorted order
void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;

    // Insert one by one
    root = insertRec(root, 50);
    root = insertIter(root, 30);
    root = insertIter(root, 70);

    // Insert all remaining elements from an array
    int moreKeys[] = {20, 40, 60, 80};
    int n = sizeof(moreKeys) / sizeof(moreKeys[0]);
    root = insertAll(root, moreKeys, n);

    cout << "Inorder (sorted): ";
    inorder(root);
    cout << "\n";

    return 0;
}