#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Peserta {
    string nama;
    int skor;
};

int main() {
    int n;

    cout << "Masukkan jumlah peserta: ";
    cin >> n;

    if (n <= 0) {
        cout << "Jumlah peserta tidak valid." << endl;
        return 0;
    }

    vector<Peserta> peserta(n);

    for (int i = 0; i < n; i++) {
        cout << "Nama peserta ke-" << i + 1 << ": ";
        cin >> ws;
        getline(cin, peserta[i].nama);

        cout << "Skor peserta ke-" << i + 1 << ": ";
        cin >> peserta[i].skor;
    }

    cout << endl << "Data sebelum diurutkan:" << endl;
    cout << "No | Nama | Skor" << endl;

    for (int i = 0; i < n; i++) {
        cout << i + 1 << " | " << peserta[i].nama << " | " << peserta[i].skor << endl;
    }

    // selection sort DESC
    for (int i = 0; i < n - 1; i++) {
        int indeksMaksimum = i;

        for (int j = i + 1; j < n; j++) {
            if (peserta[j].skor > peserta[indeksMaksimum].skor) {
                indeksMaksimum = j;
            }
        }

        Peserta sementara = peserta[i];
        peserta[i] = peserta[indeksMaksimum];
        peserta[indeksMaksimum] = sementara;
    }

    cout << endl << "Peringkat setelah diurutkan:" << endl;
    cout << "Rank | Nama | Skor" << endl;

    for (int i = 0; i < n; i++) {
        cout << i + 1 << " | " << peserta[i].nama << " | " << peserta[i].skor << endl;
    }

    return 0;
}