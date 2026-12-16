#ifndef GRAPH_H
#define GRAPH_H

typedef char infoGraph;
typedef struct ElmNode* adrNode;
typedef struct ElmEdge* adrEdge;

struct ElmEdge {
    adrNode Node;
    adrEdge Next;
};

struct ElmNode {
    infoGraph info;
    int visited;
    adrEdge firstEdge;
    adrNode Next;
};

struct Graph {
    adrNode first;
};

void createGraph(Graph &G);
adrNode allocateNode(infoGraph x);
adrEdge allocateEdge(adrNode N);
void insertNode(Graph &G, infoGraph x);
adrNode findNode(Graph G, infoGraph x);
adrEdge findEdge(adrNode N, adrNode NFind);
void connectNode(adrNode N1, adrNode N2);
void resetVisited(Graph G);
void printBFS(Graph G, adrNode N);
void printDFS(Graph G, adrNode N);

#endif