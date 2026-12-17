#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    float nilai;
    char grade;
};

char tentukanGrade(float nilai) {
    if (nilai >= 85) {
        return 'A';
    } else if (nilai >= 70) {
        return 'B';
    } else if (nilai >= 55) {
        return 'C';
    } else if (nilai >= 40) {
        return 'D';
    } else {
        return 'E';
    }
}

int main() {
    int n;
    char opt;

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;

    if (n <= 0) {
        cout << "Jumlah mahasiswa tidak valid." << endl;
        return 0;
    }

    cout << "Timpa isi file lama? (Y/N): ";
    cin >> opt;

    ofstream file;
    if (opt == 'Y' || opt == 'y') {
        file.open("rekap_nilai.txt", ios::out);
    } else if (opt == 'N' || opt == 'n') {
        file.open("rekap_nilai.txt", ios::app);
    }

    if (!file.is_open()) {
        cout << "File gagal dibuka." << endl;
        return 0;
    }

    Mahasiswa mhs;

    for (int i = 0; i < n; i++) {
        cout << endl << "Data mahasiswa ke-" << i + 1 << endl;

        cout << "NIM: ";
        cin >> mhs.nim;

        cout << "Nama: ";
        cin >> ws;
        getline(cin, mhs.nama);

        cout << "Nilai akhir: ";
        cin >> mhs.nilai;

        if (mhs.nilai < 0 || mhs.nilai > 100) {
            cout << "Nilai harus berada di antara 0 sampai 100." << endl;
            i--;
            continue;
        }

        mhs.grade = tentukanGrade(mhs.nilai);

        file << mhs.nim << "|" << mhs.nama << "|"
             << mhs.nilai << "|" << mhs.grade << endl;
    }

    file.close();

    cout << endl << "Data berhasil disimpan ke rekap_nilai.txt." << endl;

    return 0;
}
