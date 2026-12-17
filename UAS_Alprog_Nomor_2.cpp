#include <iostream>
#include <string>
using namespace std;

struct Barang {
    int kode;
    string nama;
};

int main() {
    Barang barang[10] = {
        {105, "Keyboard"},
        {102, "Mouse"},
        {110, "Monitor"},
        {101, "Flashdisk"},
        {108, "Headset"},
        {104, "Webcam"},
        {107, "Printer"},
        {103, "Speaker"},
        {109, "Laptop"},
        {106, "Router"}
    };

    // bubble sort ASC berdasarkan kode barang
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9 - i; j++) {
            if (barang[j].kode > barang[j + 1].kode) {
                Barang sementara = barang[j];
                barang[j] = barang[j + 1];
                barang[j + 1] = sementara;
            }
        }
    }

    cout << "Daftar barang setelah diurutkan:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << barang[i].kode << " - " << barang[i].nama << endl;
    }

    int kodeCari;
    cout << endl << "Masukkan kode barang yang dicari: ";
    cin >> kodeCari;

    // binary Search
    int kiri = 0;
    int kanan = 9;
    int posisi = -1;

    while (kiri <= kanan) {
        int tengah = (kiri + kanan) / 2;

        if (barang[tengah].kode == kodeCari) {
            posisi = tengah;
            break;
        } else if (barang[tengah].kode < kodeCari) {
            kiri = tengah + 1;
        } else {
            kanan = tengah - 1;
        }
    }

    if (posisi != -1) {
        cout << "Barang ditemukan." << endl;
        cout << "Nama Barang: " << barang[posisi].nama << endl;
        cout << "Indeks setelah diurutkan: " << posisi << endl;
    } else {
        cout << "Data dengan kode tersebut tidak ditemukan" << endl;
    }

    return 0;
}
