#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    float nilai;
    char grade;
};

int main() {
    Mahasiswa data[1000];
    int jumlah = 0;

    ifstream file("rekap_nilai.txt");

    if (!file.is_open()) {
        cout << "File rekap_nilai.txt tidak ditemukan atau gagal dibuka." << endl;
        return 0;
    }

    string baris;

    while (getline(file, baris) && jumlah < 1000) {
        stringstream ss(baris);
        string nilaiTeks;
        string gradeTeks;

        if (getline(ss, data[jumlah].nim, '|') &&
            getline(ss, data[jumlah].nama, '|') &&
            getline(ss, nilaiTeks, '|') &&
            getline(ss, gradeTeks)) {

            stringstream konversi(nilaiTeks);
            konversi >> data[jumlah].nilai;

            if (gradeTeks.length() > 0) {
                data[jumlah].grade = gradeTeks[0];
                jumlah++;
            }
        }
    }

    file.close();

    if (jumlah == 0) {
        cout << "Tidak ada data mahasiswa di dalam file." << endl;
        return 0;
    }

    string nimCari;
    cout << "Masukkan NIM yang ingin dicari: ";
    cin >> nimCari;

    // sequential search
    int posisi = -1;

    for (int i = 0; i < jumlah; i++) {
        if (data[i].nim == nimCari) {
            posisi = i;
            break;
        }
    }

    if (posisi != -1) {
        cout << endl << "Data mahasiswa ditemukan." << endl;
        cout << "NIM: " << data[posisi].nim << endl;
        cout << "Nama: " << data[posisi].nama << endl;
        cout << "Nilai: " << data[posisi].nilai << endl;
        cout << "Grade: " << data[posisi].grade << endl;
    } else {
        cout << "Data mahasiswa dengan NIM tersebut tidak ditemukan." << endl;
    }

    return 0;
}
