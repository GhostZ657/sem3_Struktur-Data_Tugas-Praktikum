#include "list.h"

// Variabel global internal agar fungsi pencarian tanpa parameter List di main.cpp dapat mengakses list utama
extern List L;

void createList(List &L) {
    L.First = NULL;
}

address alokasi(infotype X) {
    address P = new ElmList;
    if (P != NULL) {
        P->info = X;
        P->next = NULL;
    }
    return P;
}

void printInfo(List L) {
    address P = L.First;
    while (P != NULL) {
        cout << "NIM: " << P->info.NIM << " | Nama: " << P->info.Nama << " | IPK: " << P->info.IPK << endl;
        P = P->next;
    }
}

void insertFirst(List &L, address P) {
    if (P != NULL) {
        P->next = L.First;
        L.First = P;
    }
}

// Mencari node berdasarkan NIM
address findMahasiswaByNim(List L, string nim) {
    address P = L.First;
    while (P != NULL) {
        if (P->info.NIM == nim) {
            return P;
        }
        P = P->next;
    }
    return NULL;
}

// Mencari node berdasarkan Nama
address findMahasiswaByNama(List L, string nama) {
    address P = L.First;
    while (P != NULL) {
        if (P->info.Nama == nama) {
            return P;
        }
        P = P->next;
    }
    return NULL;
}

// Mencari node SEBELUM mahasiswa P (berdasarkan NIM)
address findMahasiswaBefore(List L, infotype m) {
    if (L.First == NULL || L.First->info.NIM == m.NIM) {
        return NULL; // Tidak ada elemen sebelum First
    }

    address Prec = L.First;
    while (Prec->next != NULL) {
        if (Prec->next->info.NIM == m.NIM) {
            return Prec;
        }
        Prec = Prec->next;
    }
    return NULL;
}

// Overload/Wrapper functions untuk mengakomodasi pemanggilan langsung di main.cpp
infotype findMahasiswaByNim(string nim) {
    address P = findMahasiswaByNim(L, nim);
    if (P != NULL) {
        return P->info;
    }
    return {"-", "-", 0.0};
}

infotype findMahasiswaByNama(string nama) {
    address P = findMahasiswaByNama(L, nama);
    if (P != NULL) {
        return P->info;
    }
    return {"-", "-", 0.0};
}

infotype findMahasiswaBefore(infotype m) {
    address P = findMahasiswaBefore(L, m);
    if (P != NULL) {
        return P->info;
    }
    return {"-", "-", 0.0};
}
