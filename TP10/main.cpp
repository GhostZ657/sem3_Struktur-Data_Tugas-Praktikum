#include <iostream>
#include "multilist.h"

void tampilkan(const ListPlaylist& L) {
    for (const NodePlaylist* P = L.first; P != nullptr; P = P->next) {
        std::cout << "Playlist " << P->id << ":";
        if (P->lagu.first == nullptr) {
            std::cout << " (kosong)";
        }
        for (const NodeLagu* Q = P->lagu.first; Q != nullptr; Q = Q->next) {
            std::cout << " " << Q->id;
        }
        std::cout << '\n';
    }
}

int main() {
    NodePlaylist p1{1, {nullptr, nullptr}, nullptr, nullptr};
    NodePlaylist p2{2, {nullptr, nullptr}, nullptr, &p1};
    p1.next = &p2;
    ListPlaylist L{&p1, &p2};

    for (int id = 101; id <= 103; ++id) {
        insertLastAnak(p1.lagu, id);
    }

    std::cout << "Data awal\n";
    tampilkan(L);

    std::cout << "\nOperasi\n";
    NodePlaylist* tujuan = findPlaylist(L, 2);
    if (tujuan != nullptr) {
        insertLastAnak(tujuan->lagu, 102);
        std::cout << "Insert lagu 102 ke Playlist 2\n";
        insertLastAnak(tujuan->lagu, 201);
        std::cout << "Insert lagu 201 ke Playlist 2\n";
    } else {
        std::cout << "Playlist 2 tidak ditemukan\n";
    }

    if (delPAnak(p1.lagu, 102)) {
        std::cout << "Delete lagu 102 dari Playlist 1\n";
    } else {
        std::cout << "Lagu 102 tidak ditemukan di Playlist 1\n";
    }

    std::cout << "\nData akhir\n";
    tampilkan(L);

    // Bersihkan lagu yang tersisa setelah data akhir ditampilkan.
    delPAnak(p1.lagu, 101);
    delPAnak(p1.lagu, 102);
    delPAnak(p1.lagu, 103);
    delPAnak(p2.lagu, 102);
    delPAnak(p2.lagu, 201);

    return 0;
}