#include <iostream>
using namespace std;

struct Node {
    char data;
    Node* left;
    Node* right;
};

void MakeNode(Node*& p, char x) {
    p = new Node;
    p->data = x;
    p->left = NULL;
    p->right = NULL;
}

void CreateTree(Node* T) {
    int choice;

    // Right child
    cout << "Whether right of " << T->data << " exists? (1/0): ";
    cin >> choice;

    if (choice == 1) {
        char x;

        cout << "Enter the right data of node: ";
        cin >> x;

        Node* p;
        MakeNode(p, x);

        T->right = p;

        CreateTree(p);
    }

    // Left child
    cout << "Whether left of " << T->data << " exists? (1/0): ";
    cin >> choice;

    if (choice == 1) {
        char x;

        cout << "Enter the left data of node: ";
        cin >> x;

        Node* p;
        MakeNode(p, x);

        T->left = p;

        CreateTree(p);
    }
}

int countNodes(Node* root) {
    if (root == NULL)
        return 0;
    else
        return 1 + countNodes(root->left) + countNodes(root->right);
}

int main() {

    Node* root = NULL;

    char x;

    cout << "Enter the root data: ";
    cin >> x;

    MakeNode(root, x);

    CreateTree(root);

    int totalNodes = countNodes(root);

    cout << "Total number of nodes in the binary tree: "
         << totalNodes << endl;

    return 0;
}