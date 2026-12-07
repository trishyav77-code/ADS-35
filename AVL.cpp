#include <iostream>
#include <cstdlib>
using namespace std;

struct node {
    int data;
    struct node *left;
    struct node *right;
    int h;
};

struct node *makeNode(int x) {
    struct node *p;
    p = (struct node*)malloc(sizeof(struct node));

    p->data = x;
    p->left = NULL;
    p->right = NULL;
    p->h = 0;

    return p;
}

int Max(int a, int b) {
    return (a > b) ? a : b;
}

int Height(struct node *T) {
    int lh, rh;

    if(T == NULL)
        return 0;

    if(T->left == NULL)
        lh = 0;
    else
        lh = 1 + T->left->h;

    if(T->right == NULL)
        rh = 0;
    else
        rh = 1 + T->right->h;

    return Max(lh, rh);
}

int BalanceFactor(struct node *T) {
    int lh, rh;

    if(T == NULL)
        return 0;

    if(T->left == NULL)
        lh = 0;
    else
        lh = 1 + T->left->h;

    if(T->right == NULL)
        rh = 0;
    else
        rh = 1 + T->right->h;

    return lh - rh;
}

// Right Rotation
struct node *RotateRight(struct node *T) {
    struct node *x,*y, *w;

    x=T;
    y=x->left;
    w=y->right;
    y->right=x;
    x->left=w;
    return y;

}

// Left Rotation
struct node *RotateLeft(struct node *T) {
    struct node *x,*y, *w,*z;

    x=T;
    y=x->right;
    w=y->left;
    y->left=x;
    x->right=w;
    return y;
}

// LL Rotation
struct node *LL(struct node *T) {
    return RotateRight(T);
}

// RR Rotation
struct node *RR(struct node *T) {
    return RotateLeft(T);
}

// LR Rotation
struct node *LR(struct node *T) {
    struct node *x, *y, *z;

    x = T;
    y = x->left;
    z = y->right;

    z = RotateLeft(y);
    x->left = z;

    z = RotateRight(x);

    return z;
}

// RL Rotation
struct node *RL(struct node *T) {
    struct node *x, *y, *z;

    x = T;
    y = x->right;
    z = y->left;

    z = RotateRight(y);
    x->right = z;

    z = RotateLeft(x);

    return z;
}

// AVL Insertion
struct node *AVLInsert(struct node *T, int x) {

    if(T == NULL)
        T = makeNode(x);

    else {
        if(x < T->data) {
            T->left = AVLInsert(T->left, x);

            if(BalanceFactor(T) == 2) {
                if(x < T->left->data)
                    T = LL(T);
                else
                    T = LR(T);
            }
        }

        else {
            T->right = AVLInsert(T->right, x);

            if(BalanceFactor(T) == -2) {
                if(x > T->right->data)
                    T = RR(T);
                else
                    T = RL(T);
            }
        }
    }

    T->h = Height(T);
    return T;
}

// Inorder Traversal
void Inorder(struct node *T) {
    if(T != NULL) {
        Inorder(T->left);
        cout << T->data << " ";
        Inorder(T->right);
    }
}

int main() {

    struct node *root = NULL;

    root = AVLInsert(root, 30);
    root = AVLInsert(root, 20);
    root = AVLInsert(root, 10);
    root = AVLInsert(root, 25);
    root = AVLInsert(root, 40);
    root = AVLInsert(root, 50);
    cout << "Height of the tree: " << root->h << endl;
    cout << "Balance Factor of the tree: " << BalanceFactor(root) << endl;
    cout<<"after insertion of 30, 20, 10, 25, 40, 50"<<endl;

    cout << "Inorder Traversal: ";
    Inorder(root);

    cout << endl;

    cout << "Root: " << root->data << endl;

    return 0;
}