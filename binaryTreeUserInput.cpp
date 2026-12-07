#include <iostream>
using namespace std;

struct Node {
    char data;
    Node* left;
    Node* right;
};

Node* MakeNode(char x) {
    Node* p = new Node;
    p->data = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

void PreOrder(Node* root) {
    if (root != NULL) {
        cout << root->data << " ";
        PreOrder(root->left);
        PreOrder(root->right);
    }
}

void PostOrder(Node* T) {
    if (T != NULL) {
        PostOrder(T->left);
        PostOrder(T->right);
        cout << T->data << " ";
    }
}

void InOrder(Node* T) {
    if (T != NULL) {
        InOrder(T->left);
        cout << T->data << " ";
        InOrder(T->right);
    }
}

void CreateTree(Node* T) {
    int choice;

    cout << "Whether left of " << T->data << " exists? (1/0): ";
    cin >> choice;

    if (choice == 1) {
        char x;

        cout << "Enter the left data of node: ";
        cin >> x;

        Node* p = MakeNode(x);
        T->left = p;

        CreateTree(p);
    }

    cout << "Whether right of " << T->data << " exists? (1/0): ";
    cin >> choice;

    if (choice == 1) {
        char x;

        cout << "Enter the right data of node: ";
        cin >> x;

        Node* p = MakeNode(x);
        T->right = p;

        CreateTree(p);
    }
}

int main() {
    Node* root = NULL;
    char x;

    cout << "Enter the data of root node: ";
    cin >> x;

    root = MakeNode(x);

    CreateTree(root);

    cout << "PreOrder: ";
    PreOrder(root);
    cout << endl;

    cout << "PostOrder: ";
    PostOrder(root);
    cout << endl;

    cout << "InOrder: ";
    InOrder(root);
    cout << endl;

    return 0;
}