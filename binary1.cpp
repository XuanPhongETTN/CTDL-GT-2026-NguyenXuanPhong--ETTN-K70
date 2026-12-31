#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

bool isIdentical(Node* x, Node* y) {
    if (x == nullptr && y == nullptr) return true;
    if (x == nullptr || y == nullptr) return false;
    return (x->data == y->data) &&
           isIdentical(x->left, y->left) &&
           isIdentical(x->right, y->right);
}

void deleteTree(Node* root) {
    if (root == nullptr) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main() {
    Node* x = new Node(15);
    x->left = new Node(10);
    x->right = new Node(20);
    x->left->left = new Node(8);
    x->left->right = new Node(12);

    Node* y = new Node(15);
    y->left = new Node(10);
    y->right = new Node(20);
    y->left->left = new Node(8);
    y->left->right = new Node(12);

    cout << (isIdentical(x, y) ? "Yes" : "No") << "\n";
    deleteTree(x);
    deleteTree(y);
    return 0;
}
