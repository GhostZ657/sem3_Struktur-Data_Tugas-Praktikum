#include <iostream>
#include "bstree.h"
using namespace std;

address alokasi(infotype x) {
    address P = new Node;
    P->info = x;
    P->left = nullptr;
    P->right = nullptr;
    return P;
}

void insertNode(address &root, infotype x) {
    if (root == nullptr) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

void printInorder(address root) {
    if (root != nullptr) {
        printInorder(root->left);
        cout << root->info << " ";
        printInorder(root->right);
    }
}

void printPreorder(address root) {
    if (root != nullptr) {
        cout << root->info << " ";
        printPreorder(root->left);
        printPreorder(root->right);
    }
}

void printPostorder(address root) {
    if (root != nullptr) {
        printPostorder(root->left);
        printPostorder(root->right);
        cout << root->info << " ";
    }
}

// Implementasi findNode secara rekursif
address findNode(address root, int x) {
    if (root == nullptr || root->info == x) {
        return root;
    }
    if (x < root->info) {
        return findNode(root->left, x);
    }
    return findNode(root->right, x);
}