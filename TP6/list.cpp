#include <iostream>
#include "list.h"

using namespace std;

void CreateList(List &L) {
    L.First = NULL;
    L.Last = NULL;
}

address alokasi(infotype X) {
    address P = new ElmList;
    if (P != NULL) {
        P->info = X;
        P->prev = NULL;
        P->next = NULL;
    }
    return P;
}

void dealokasi(address &P) {
    delete P;
    P = NULL;
}

void insertLast(List &L, address P) {
    if (P != NULL) {
        if (L.First == NULL && L.Last == NULL) {
            L.First = P;
            L.Last = P;
        } else {
            P->prev = L.Last;
            L.Last->next = P;
            L.Last = P;
        }
    }
}

void printInfo(List L) {
    address P = L.First;
    if (P == NULL) {
        cout << "List kosong." << endl;
    } else {
        while (P != NULL) {
            printInfoKendaraan(P->info);
            P = P->next;
        }
    }
}
