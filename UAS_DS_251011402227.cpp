#include <iostream>
#include <fstream>
using namespace std;

const int JUMLAH = 15;

int arrData[JUMLAH];
bool sudahInput = false;

void selectionSortAsc();
void selectionSortDesc();
void inputData();
void tampilkanData();
void exportTxt();

int main() {

    int opt;

    do {
        cout << endl;
        cout << "================================" << endl;
        cout << "       PROGRAM SELECTION SORT" << endl;
        cout << "================================" << endl;
        cout << "1. Input 15 Data" << endl;
        cout << "2. Tampilkan Data Saat Ini" << endl;
        cout << "3. Selection Sort Ascending" << endl;
        cout << "4. Selection Sort Descending" << endl;
        cout << "5. Selesai" << endl;
        cout << "================================" << endl;
        cout << "Pilih menu: ";
        cin >> opt;

        switch (opt) {

            case 1:
                inputData();
                break;

            case 2:
                tampilkanData();
                break;

            case 3:
                selectionSortAsc();
                break;

            case 4:
                selectionSortDesc();
                break;

            case 5:
                cout << endl << "Program selesai." << endl;
                break;

            default:
                cout << endl << "Pilihan tidak valid!" << endl;
        }

    } while (opt != 5);

    return 0;
}

// input data oleh user
void inputData() {

    cout << endl;
    cout << "=== INPUT 15 DATA ===" << endl;

    for (int i = 0; i < JUMLAH; i++) {
        cout << "Masukkan data ke-" << i + 1 << ": ";
        cin >> arrData[i];
    }

    sudahInput = true;

    cout << endl;
    cout << "Data berhasil disimpan!" << endl;
}

// menampilkan data saat ini
void tampilkanData() {

    if (!sudahInput) {
        cout << endl << "Silakan input data terlebih dahulu!" << endl;
        return;
    }

    cout << endl;
    cout << "=== DATA SAAT INI ===" << endl;

    cout << "[ ";

    for (int i = 0; i < JUMLAH; i++) {
        cout << arrData[i] << " ";
    }

    cout << "]" << endl;
}

// selection sort ASC
void selectionSortAsc() {

    if (!sudahInput) {
        cout << endl << "Silakan input data terlebih dahulu!" << endl;
        return;
    }

    cout << endl;
    cout << "=== SELECTION SORT ASCENDING ===" << endl;

    for (int i = 0; i < JUMLAH - 1; i++) {

        int minIndex = i;

        cout << endl;
        cout << "========================================" << endl;
        cout << "ITERASI KE-" << i + 1 << endl;
        cout << "========================================" << endl;

        cout << "Data array sementara: ";

        for (int k = 0; k < JUMLAH; k++) {
            cout << arrData[k] << " ";
        }

        cout << endl;
        cout << "Mencari nilai minimum dari posisi "
             << i << " sampai " << JUMLAH - 1 << endl;

        for (int j = i + 1; j < JUMLAH; j++) {

            cout << endl;

            cout << "Membandingkan data[" << minIndex << "] = "
                 << arrData[minIndex]
                 << " dengan data[" << j << "] = "
                 << arrData[j] << endl;

            if (arrData[j] < arrData[minIndex]) {

                minIndex = j;

                cout << "Nilai minimum sementara berubah menjadi: "
                     << arrData[minIndex] << endl;
            }
            else {

                cout << "Nilai minimum sementara tetap: "
                     << arrData[minIndex] << endl;
            }

            cout << "Array sementara: ";

            for (int k = 0; k < JUMLAH; k++) {
                cout << arrData[k] << " ";
            }

            cout << endl;
        }

        cout << endl;
        cout << "Nilai minimum ditemukan: "
             << arrData[minIndex] << endl;

        cout << "Posisi target: " << i << endl;

        if (minIndex != i) {

            cout << "Menukar " << arrData[i]
                 << " dengan " << arrData[minIndex] << endl;

            int temp = arrData[i];
            arrData[i] = arrData[minIndex];
            arrData[minIndex] = temp;
        }
        else {

            cout << "Tidak perlu pertukaran." << endl;
        }

        cout << endl;
        cout << "Array setelah iterasi ke-" << i + 1 << ": ";

        for (int k = 0; k < JUMLAH; k++) {
            cout << arrData[k] << " ";
        }

        cout << endl;
    }

    cout << endl;
    cout << "========================================" << endl;
    cout << "SELECTION SORT ASCENDING SELESAI!" << endl;
    cout << "========================================" << endl;

    tampilkanData();

    char pilihanExport;

    cout << endl;
    cout << "Export ke .txt: (Y/N): ";
    cin >> pilihanExport;

    if (pilihanExport == 'Y' || pilihanExport == 'y') {
        exportTxt();
    }
}

// selection sort DESC
void selectionSortDesc() {

    if (!sudahInput) {
        cout << endl << "Silakan input data terlebih dahulu!" << endl;
        return;
    }

    cout << endl;
    cout << "=== SELECTION SORT DESCENDING ===" << endl;

    for (int i = 0; i < JUMLAH - 1; i++) {

        int maxIndex = i;

        cout << endl;
        cout << "========================================" << endl;
        cout << "ITERASI KE-" << i + 1 << endl;
        cout << "========================================" << endl;

        cout << "Data array sementara: ";

        for (int k = 0; k < JUMLAH; k++) {
            cout << arrData[k] << " ";
        }

        cout << endl;
        cout << "Mencari nilai maksimum dari posisi "
             << i << " sampai " << JUMLAH - 1 << endl;

        for (int j = i + 1; j < JUMLAH; j++) {

            cout << endl;

            cout << "Membandingkan data[" << maxIndex << "] = "
                 << arrData[maxIndex]
                 << " dengan data[" << j << "] = "
                 << arrData[j] << endl;

            if (arrData[j] > arrData[maxIndex]) {

                maxIndex = j;

                cout << "Nilai maksimum sementara berubah menjadi: "
                     << arrData[maxIndex] << endl;
            }
            else {

                cout << "Nilai maksimum sementara tetap: "
                     << arrData[maxIndex] << endl;
            }

            cout << "Array sementara: ";

            for (int k = 0; k < JUMLAH; k++) {
                cout << arrData[k] << " ";
            }

            cout << endl;
        }

        cout << endl;
        cout << "Nilai maksimum ditemukan: "
             << arrData[maxIndex] << endl;

        cout << "Posisi target: " << i << endl;

        if (maxIndex != i) {

            cout << "Menukar " << arrData[i]
                 << " dengan " << arrData[maxIndex] << endl;

            int temp = arrData[i];
            arrData[i] = arrData[maxIndex];
            arrData[maxIndex] = temp;
        }
        else {

            cout << "Tidak perlu pertukaran." << endl;
        }

        cout << endl;
        cout << "Array setelah iterasi ke-" << i + 1 << ": ";

        for (int k = 0; k < JUMLAH; k++) {
            cout << arrData[k] << " ";
        }

        cout << endl;
    }

    cout << endl;
    cout << "========================================" << endl;
    cout << "SELECTION SORT DESCENDING SELESAI!" << endl;
    cout << "========================================" << endl;

    tampilkanData();

    char pilihanExport;

    cout << endl;
    cout << "Export ke .txt: (Y/N): ";
    cin >> pilihanExport;

    if (pilihanExport == 'Y' || pilihanExport == 'y') {
        exportTxt();
    }
}

// export hasil selection sort ke TXT
void exportTxt() {

    ofstream file("hasil_selection_sort.txt");

    if (!file.is_open()) {
        cout << endl << "Gagal membuat file TXT!" << endl;
        return;
    }

    file << "========================================" << endl;
    file << "       HASIL SELECTION SORT" << endl;
    file << "========================================" << endl;

    file << endl;
    file << "Jumlah Data: " << JUMLAH << endl;

    file << endl;
    file << "Hasil Pengurutan:" << endl;

    file << "[ ";

    for (int i = 0; i < JUMLAH; i++) {
        file << arrData[i] << " ";
    }

    file << "]" << endl;

    file << endl;
    file << "========================================" << endl;
    file << "       EXPORT BERHASIL" << endl;
    file << "========================================" << endl;

    file.close();

    cout << endl;
    cout << "Data berhasil diexport!" << endl;
    cout << "Nama file: hasil_selection_sort.txt" << endl;
}
