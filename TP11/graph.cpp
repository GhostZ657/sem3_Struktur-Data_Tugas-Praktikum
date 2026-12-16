#include <iostream>
#include <queue>
#include "graph.h"

void createGraph(Graph &G) {
    G.first = nullptr;
}

adrNode allocateNode(infoGraph x) {
    adrNode P = new ElmNode;
    P->info = x;
    P->visited = 0;
    P->firstEdge = nullptr;
    P->Next = nullptr;
    return P;
}

adrEdge allocateEdge(adrNode N) {
    adrEdge E = new ElmEdge;
    E->Node = N;
    E->Next = nullptr;
    return E;
}

void insertNode(Graph &G, infoGraph x) {
    adrNode P = allocateNode(x);
    if (G.first == nullptr) {
        G.first = P;
    } else {
        adrNode Q = G.first;
        while (Q->Next != nullptr) {
            Q = Q->Next;
        }
        Q->Next = P;
    }
}

adrNode findNode(Graph G, infoGraph x) {
    adrNode P = G.first;
    while (P != nullptr) {
        if (P->info == x) {
            return P;
        }
        P = P->Next;
    }
    return nullptr;
}

adrEdge findEdge(adrNode N, adrNode NFind) {
    if (N == nullptr) return nullptr;
    adrEdge E = N->firstEdge;
    while (E != nullptr) {
        if (E->Node == NFind) {
            return E;
        }
        E = E->Next;
    }
    return nullptr;
}

void connectNode(adrNode N1, adrNode N2) {
    if (N1 == nullptr || N2 == nullptr) return;

    // Sisipkan edge N1 -> N2 di akhir list firstEdge N1 jika belum ada
    if (findEdge(N1, N2) == nullptr) {
        adrEdge E1 = allocateEdge(N2);
        if (N1->firstEdge == nullptr) {
            N1->firstEdge = E1;
        } else {
            adrEdge temp = N1->firstEdge;
            while (temp->Next != nullptr) {
                temp = temp->Next;
            }
            temp->Next = E1;
        }
    }

    // Sisipkan edge N2 -> N1 di akhir list firstEdge N2 jika belum ada (undirected)
    if (findEdge(N2, N1) == nullptr) {
        adrEdge E2 = allocateEdge(N1);
        if (N2->firstEdge == nullptr) {
            N2->firstEdge = E2;
        } else {
            adrEdge temp = N2->firstEdge;
            while (temp->Next != nullptr) {
                temp = temp->Next;
            }
            temp->Next = E2;
        }
    }
}

void resetVisited(Graph G) {
    adrNode P = G.first;
    while (P != nullptr) {
        P->visited = 0;
        P = P->Next;
    }
}

void printBFS(Graph G, adrNode N) {
    resetVisited(G);
    if (N == nullptr) {
        std::cout << "\n";
        return;
    }

    std::queue<adrNode> Q;
    N->visited = 1;
    Q.push(N);

    bool firstPrint = true;
    while (!Q.empty()) {
        adrNode curr = Q.front();
        Q.pop();

        if (!firstPrint) std::cout << " ";
        std::cout << curr->info;
        firstPrint = false;

        adrEdge E = curr->firstEdge;
        while (E != nullptr) {
            if (E->Node->visited == 0) {
                E->Node->visited = 1;
                Q.push(E->Node);
            }
            E = E->Next;
        }
    }
    std::cout << "\n";
}

// Fungsi bantu rekursif untuk DFS
static void dfsRecursive(adrNode curr, bool &firstPrint) {
    curr->visited = 1;
    if (!firstPrint) std::cout << " ";
    std::cout << curr->info;
    firstPrint = false;

    adrEdge E = curr->firstEdge;
    while (E != nullptr) {
        if (E->Node->visited == 0) {
            dfsRecursive(E->Node, firstPrint);
        }
        E = E->Next;
    }
}

void printDFS(Graph G, adrNode N) {
    resetVisited(G);
    if (N == nullptr) {
        std::cout << "\n";
        return;
    }

    bool firstPrint = true;
    dfsRecursive(N, firstPrint);
    std::cout << "\n";
}