#ifndef MAHASISWA_H
#define MAHASISWA_H

#include <iostream>
#include <string>

using namespace std;

struct Mahasiswa {
    string NIM;
    string Nama;
    float IPK;
};

typedef Mahasiswa infotype;

void cetakMahasiswa(infotype m);

#endif
