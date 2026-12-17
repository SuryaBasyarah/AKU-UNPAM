#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

struct Buku {
    string id;
    string judul;
    int tahun;
};

void tambahBuku() {
    Buku buku;

    cout << "Masukkan ID buku: ";
    cin >> buku.id;

    cout << "Masukkan judul buku: ";
    cin >> ws;
    getline(cin, buku.judul);

    cout << "Masukkan tahun terbit: ";
    cin >> buku.tahun;

    ofstream file("katalog_buku.txt", ios::app);

    if (!file.is_open()) {
        cout << "File katalog_buku.txt gagal dibuka." << endl;
        return;
    }

    file << buku.id << "|" << buku.judul << "|"
         << buku.tahun << endl;

    file.close();

    cout << "Buku berhasil ditambahkan." << endl;
}

vector<Buku> bacaBuku() {
    vector<Buku> daftar;
    ifstream file("katalog_buku.txt");

    if (!file.is_open()) {
        return daftar;
    }

    string baris;

    while (getline(file, baris)) {
        stringstream ss(baris);
        Buku buku;
        string tahunTeks;

        if (getline(ss, buku.id, '|') &&
            getline(ss, buku.judul, '|') &&
            getline(ss, tahunTeks)) {

            stringstream konversi(tahunTeks);
            if (konversi >> buku.tahun) {
                daftar.push_back(buku);
            }
        }
    }

    file.close();
    return daftar;
}

void tampilkanBuku() {
    vector<Buku> daftar = bacaBuku();

    if (daftar.empty()) {
        cout << "Belum ada data buku atau file belum tersedia." << endl;
        return;
    }

    // selection sort DESC berdasarkan tahun terbit
    for (int i = 0; i < (int)daftar.size() - 1; i++) {
        int indeksTerbaru = i;

        for (int j = i + 1; j < (int)daftar.size(); j++) {
            if (daftar[j].tahun > daftar[indeksTerbaru].tahun) {
                indeksTerbaru = j;
            }
        }

        Buku sementara = daftar[i];
        daftar[i] = daftar[indeksTerbaru];
        daftar[indeksTerbaru] = sementara;
    }

    cout << endl << "Daftar buku dari tahun terbaru:" << endl;

    for (int i = 0; i < (int)daftar.size(); i++) {
        cout << "ID: " << daftar[i].id << endl;
        cout << "Judul: " << daftar[i].judul << endl;
        cout << "Tahun Terbit: " << daftar[i].tahun << endl;
        cout << endl;
    }
}

void cariBuku() {
    vector<Buku> daftar = bacaBuku();

    if (daftar.empty()) {
        cout << "Belum ada data buku atau file belum tersedia." << endl;
        return;
    }

    string idCari;
    cout << "Masukkan ID buku yang dicari: ";
    cin >> idCari;

    for (int i = 0; i < (int)daftar.size(); i++) {
        if (daftar[i].id == idCari) {
            cout << endl << "Buku ditemukan." << endl;
            cout << "ID: " << daftar[i].id << endl;
            cout << "Judul: " << daftar[i].judul << endl;
            cout << "Tahun Terbit: " << daftar[i].tahun << endl;
            return;
        }
    }

    cout << "Buku dengan ID tersebut tidak ditemukan." << endl;
}

int main() {
    int opt;

    do {
        cout << endl << "Menu Katalog Perpustakaan" << endl;
        cout << "1. Tambah Buku" << endl;
        cout << "2. Tampilkan Semua Buku (Terurut)" << endl;
        cout << "3. Cari Buku" << endl;
        cout << "4. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> opt;

        switch (opt) {
            case 1:
                tambahBuku();
                break;
            case 2:
                tampilkanBuku();
                break;
            case 3:
                cariBuku();
                break;
            case 4:
                cout << "Program selesai." << endl;
                break;
            default:
                cout << "Pilihan tidak valid." << endl;
        }
    } while (opt != 4);

    return 0;
}
