#ifndef BSTREE_H_INCLUDED
#define BSTREE_H_INCLUDED

typedef int infotype;

struct Node {
    infotype info;
    Node *left;
    Node *right;
};

typedef Node* address;

address alokasi(infotype x);
void insertNode(address &root, infotype x);
void printInorder(address root);
void printPreorder(address root);
void printPostorder(address root);

#endif // BSTREE_H_INCLUDED