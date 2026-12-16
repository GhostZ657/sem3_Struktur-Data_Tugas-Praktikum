#include <iostream>
#include "bstree.h"
using namespace std;

int main() {
    address root = nullptr;
    int dataKursi[] = {45, 25, 65, 15, 35, 55, 75};

    for (int x : dataKursi) {
        insertNode(root, x);
    }

    int pilihan, nomorCari;
    do {
        cout << "\n=== MENU PENGELOLAAN NOMOR KURSI ===" << endl;
        cout << "1. Tampilkan Inorder Traversal" << endl;
        cout << "2. Cari Nomor Kursi" << endl;
        cout << "3. Keluar" << endl;
        cout << "Pilih menu (1-3): ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Inorder: ";
                printInorder(root);
                cout << endl;
                break;
            case 2:
                cout << "Masukkan nomor kursi yang dicari: ";
                cin >> nomorCari;
                cout << "Cari " << nomorCari << ": ";
                if (findNode(root, nomorCari) != nullptr) {
                    cout << "DITEMUKAN" << endl;
                } else {
                    cout << "TIDAK DITEMUKAN" << endl;
                }
                break;
            case 3:
                cout << "Program selesai." << endl;
                break;
            default:
                cout << "Pilihan tidak valid!" << endl;
        }
    } while (pilihan != 3);

    return 0;
}