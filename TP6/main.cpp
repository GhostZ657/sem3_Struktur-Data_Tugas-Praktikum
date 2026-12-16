#include <iostream>
#include "kendaraan.h"
#include "list.h"

using namespace std;

int main() {
    List L;
    CreateList(L);

    Kendaraan daftarKendaraan[5] = {
        {"D001", "Merah", 2020},
        {"D002", "Hitam", 2021},
        {"D003", "Putih", 2019},
        {"D004", "Biru", 2022},
        {"D005", "Abu-abu", 2023}
    };

    for (int i = 0; i < 5; i++) {
        address P = alokasi(daftarKendaraan[i]);
        insertLast(L, P);
    }

    cout << "=== DAFTAR KENDARAAN ===" << endl;
    printInfo(L);

    return 0;
}
