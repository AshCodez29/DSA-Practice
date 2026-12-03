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
Node* findMin(Node* root) {
    if (root == nullptr) return nullptr;
    Node* curr = root;
    while (curr->left != nullptr) {
        curr = curr->left;
    }
    return curr;
}
Node* findMax(Node* root) {
    if (root == nullptr) return nullptr;
    Node* curr = root;
    while (curr->right != nullptr) {
        curr = curr->right;
    }
    return curr;
}

int main() {
    Node* root = nullptr;
    int keys[] = {50, 30, 70, 20, 40, 60, 80};
    for (int k : keys) {
        root = insertRec(root, k);
    }
    Node* minNode = findMin(root);
    Node* maxNode = findMax(root);
    if (minNode) cout << "Min: " << minNode->data << "\n"; // 20
    if (maxNode) cout << "Max: " << maxNode->data << "\n"; // 80

    return 0;
}