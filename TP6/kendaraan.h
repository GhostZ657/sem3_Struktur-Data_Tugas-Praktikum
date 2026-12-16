#ifndef KENDARAAN_H_INCLUDED
#define KENDARAAN_H_INCLUDED

#include <iostream>
#include <string>

using namespace std;

struct Kendaraan {
    string nopol;
    string warna;
    int thnBuat;
};

void printInfoKendaraan(Kendaraan K);

#endif // KENDARAAN_H_INCLUDED
