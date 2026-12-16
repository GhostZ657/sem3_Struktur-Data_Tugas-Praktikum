#include "multilist.h"

NodePlaylist* findPlaylist(const ListPlaylist& L, int idPlaylist) {
    NodePlaylist* P = L.first;
    while (P != nullptr) {
        if (P->id == idPlaylist) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

void insertLastAnak(ListLagu& L, int idLagu) {
    NodeLagu* P = new NodeLagu;
    P->id = idLagu;
    P->next = nullptr;
    P->prev = nullptr;

    if (L.first == nullptr) {
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

bool delPAnak(ListLagu& L, int idLagu) {
    NodeLagu* P = L.first;
    while (P != nullptr && P->id != idLagu) {
        P = P->next;
    }

    // Jika list kosong atau ID lagu tidak ditemukan
    if (P == nullptr) {
        return false;
    }

    // Kasus 1: Hanya ada 1 node di dalam list
    if (P == L.first && P == L.last) {
        L.first = nullptr;
        L.last = nullptr;
    }
    // Kasus 2: Node yang dihapus adalah elemen pertama (first)
    else if (P == L.first) {
        L.first = P->next;
        L.first->prev = nullptr;
    }
    // Kasus 3: Node yang dihapus adalah elemen terakhir (last)
    else if (P == L.last) {
        L.last = P->prev;
        L.last->next = nullptr;
    }
    // Kasus 4: Node berada di tengah-tengah list
    else {
        P->prev->next = P->next;
        P->next->prev = P->prev;
    }

    delete P;
    return true;
}