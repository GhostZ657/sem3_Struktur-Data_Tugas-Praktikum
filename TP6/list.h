#ifndef LIST_H_INCLUDED
#define LIST_H_INCLUDED

#include "kendaraan.h"

typedef Kendaraan infotype;
typedef struct ElmList *address;

struct ElmList {
    infotype info;
    address prev;
    address next;
};

struct List {
    address First;
    address Last;
};

void CreateList(List &L);
address alokasi(infotype X);
void dealokasi(address &P);
void printInfo(List L);
void insertLast(List &L, address P);

#endif // LIST_H_INCLUDED
