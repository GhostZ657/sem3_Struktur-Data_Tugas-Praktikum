#include <iostream>
#include "graph.h"

void tampilkanGraph(Graph G) {
    for (adrNode P = G.first; P != nullptr; P = P->Next) {
        std::cout << P->info << ":";
        if (P->firstEdge == nullptr) {
            std::cout << " (kosong)";
        }
        for (adrEdge E = P->firstEdge; E != nullptr; E = E->Next) {
            std::cout << " " << E->Node->info;
        }
        std::cout << "\n";
    }
}

int main() {
    Graph G;
    createGraph(G);

    for (char c = 'A'; c <= 'H'; ++c) {
        insertNode(G, c);
    }

    adrNode A = findNode(G, 'A');
    adrNode B = findNode(G, 'B');
    adrNode C = findNode(G, 'C');
    adrNode D = findNode(G, 'D');
    adrNode E = findNode(G, 'E');
    adrNode F = findNode(G, 'F');
    adrNode H = findNode(G, 'H');
    adrNode nodeG = findNode(G, 'G');

    connectNode(A, B);
    connectNode(A, C);
    connectNode(B, D);
    connectNode(B, E);
    connectNode(C, F);
    connectNode(C, nodeG);
    connectNode(D, H);
    connectNode(E, H);
    connectNode(F, H);
    connectNode(nodeG, H);

    std::cout << "Data Graph\n";
    tampilkanGraph(G);

    std::cout << "\nHasil Penelusuran dari A\n";
    std::cout << "BFS: ";
    printBFS(G, A);
    std::cout << "DFS: ";
    printDFS(G, A);

    return 0;
}