#include <iostream>


using namespace std;

// Fungsi untuk menampilkan menu utama sistem
void showMenu() {
    cout << "\n=== SISTEM MANAJEMEN GUDANG ===\n";
    cout << "1. Tambah Barang\n";
    cout << "2. Cari Barang\n";
    cout << "3. Tampilkan Semua Barang\n";
    cout << "4. Tampilkan Barang Prioritas Tertinggi\n";
    cout << "5. Keluarkan Barang\n";
    cout << "6. Tampilkan Antrian Prioritas\n";
    cout << "7. Keluar\n";
    cout << "Pilih menu: ";
}

int main() {
    int choice;

    while (true) {
        showMenu();

        // Validasi input menu
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Input harus berupa angka!\n";
            continue;
        }

        if (choice == 7) {
            cout << "Keluar dari program.\n";
            break;
        }

        switch (choice) {
            case 1:
                cout << "Fitur Tambah Barang (Coming Soon)\n";
                break;

            case 2:
                cout << "Fitur Cari Barang (Coming Soon)\n";
                break;

            case 3:
                cout << "Fitur Tampilkan Semua Barang (Coming Soon)\n";
                break;

            case 4:
                cout << "Fitur Tampilkan Barang Prioritas Tertinggi (Coming Soon)\n";
                break;

            case 5:
                cout << "Fitur Keluarkan Barang (Coming Soon)\n";
                break;

            case 6:
                cout << "Fitur Tampilkan Antrian Prioritas (Coming Soon)\n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
                break;
        }
    }

    return 0;
}