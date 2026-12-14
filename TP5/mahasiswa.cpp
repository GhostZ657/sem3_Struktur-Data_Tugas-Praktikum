#include "mahasiswa.h"

void cetakMahasiswa(infotype m) {
    if (m.NIM == "" || m.NIM == "-") {
        cout << "Data Mahasiswa tidak ditemukan." << endl;
    } else {
        cout << "NIM  : " << m.NIM << endl;
        cout << "Nama : " << m.Nama << endl;
        cout << "IPK  : " << m.IPK << endl;
    }
    cout << "-----------------------------" << endl;
}
