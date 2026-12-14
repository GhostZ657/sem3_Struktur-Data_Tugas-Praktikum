#ifndef LIST_H
#define LIST_H

#include "mahasiswa.h"

typedef struct ElmList *address;

struct ElmList {
    infotype info;
    address next;
};

struct List {
    address First;
};

// Primitif dasar Linked List
void createList(List &L);
address alokasi(infotype X);
void printInfo(List L);
void insertFirst(List &L, address P);

// Fungsi pencarian sesuai spesifikasi tugas
address findMahasiswaByNim(List L, string nim);
address findMahasiswaByNama(List L, string nama);
address findMahasiswaBefore(List L, infotype m);

// Helper function untuk mencocokkan hasil pencarian ke tipe infotype di main.cpp
infotype findMahasiswaByNim(string nim);
infotype findMahasiswaByNama(string nama);
infotype findMahasiswaBefore(infotype m);

#endif
