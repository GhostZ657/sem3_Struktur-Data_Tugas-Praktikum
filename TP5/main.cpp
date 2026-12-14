#include <iostream>
#include "mahasiswa.h"
#include "list.h"

using namespace std;

// Definisi variabel global list L
List L;

int main()
{
    createList(L);

    Mahasiswa daftarMahasiswa[8] = {
        {"24010101", "Andi Pratama", 3.85},
        {"24010102", "Siti Aminah", 3.90},
        {"24010103", "Budi Santoso", 3.50},
        {"24010104", "Dewi Lestari", 3.75},
        {"24010105", "Rizky Ramadhan", 3.60},
        {"24010106", "Ayu Wandari", 4.00},
        {"24010107", "Fajar Nugroho", 3.40},
        {"24010108", "Citra Kirana", 3.85}
    };

    // Memasukkan array ke dalam linked list
    for (int i = 7; i >= 0; i--) {
        address P = alokasi(daftarMahasiswa[i]);
        insertFirst(L, P);
    }

    Mahasiswa m1 = findMahasiswaByNim("24010105");
    cetakMahasiswa(m1);

    Mahasiswa m2 = findMahasiswaByNim("24010110");
    cetakMahasiswa(m2);

    Mahasiswa m3 = findMahasiswaByNama("Dewi Lestari");
    cetakMahasiswa(m3);

    Mahasiswa m4 = findMahasiswaByNama("Mahasiswa yang jelas ga ada");
    cetakMahasiswa(m4);

    Mahasiswa m5 = findMahasiswaBefore(daftarMahasiswa[6]);
    cetakMahasiswa(m5);

    return 0;
}
