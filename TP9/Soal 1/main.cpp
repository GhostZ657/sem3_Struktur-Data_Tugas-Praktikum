#include <iostream>
#include "bstree.h"
using namespace std;

int main() {
    address root = nullptr;
    int data[] = {40, 20, 60, 10, 30, 50, 70, 25};

    for (int x : data) insertNode(root, x);

    cout << "Inorder  : ";
    printInorder(root);
    cout << endl;

    cout << "Preorder : ";
    printPreorder(root);
    cout << endl;

    cout << "Postorder: ";
    printPostorder(root);
    cout << endl;

    return 0;
}