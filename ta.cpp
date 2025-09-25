#include <iostream>
#include <string>
using namespace std;

int main() {
    string jadwal[7][5]; 
    string hari[7] = {"Senin", "Selasa", "Rabu", "Kamis", "Jumat", "Sabtu", "Minggu"};
    int pilih, h, s;
    string kegiatan;
    bool running = true;

    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 5; j++) {
            jadwal[i][j] = "-";
        }
    }

    while (running) {
        cout << "\n=== Jadwal sibuk ===\n";
        cout << "1. Tambah kegiatan\n";
        cout << "2. Lihat jadwal\n";
        cout << "3. Ubah kegiatan\n";
        cout << "4. Keluar\n";
        cout << "Pilihan: ";
        cin >> pilih;

        switch (pilih) {
            case 1:
                cout << "Pilih hari (0=Senin ... 6=Minggu): ";
                cin >> h;
                cout << "Pilih slot (0-4): ";
                cin >> s;
                cout << "Masukkan kegiatan: ";
                cin >> kegiatan; 
            
                if (jadwal[h][s] == "-") {
                    jadwal[h][s] = kegiatan;
                    cout << "Kegiatan berhasil ditambahkan!\n";
                } else {
                    cout << "Slot sudah terisi, gunakan fitur ubah."<<endl;
                }

                break;

            case 2:
                cout << "\n=== Jadwal sibuk ===\n";
                for (int i = 0; i < 7; i++) {
                    cout << hari[i] << ": ";
                    for (int j = 0; j < 5; j++) {
                        cout << "[" << jadwal[i][j] << "] ";
                    }
                    cout << endl;
                }
                break;

            case 3:
                cout << "Pilih hari (0=Senin ... 6=Minggu): ";
                cin >> h;
                cout << "Pilih slot (0-4): ";
                cin >> s;
                cout << "Masukkan kegiatan baru: ";
                cin.ignore();
                getline(cin, kegiatan);
                jadwal[h][s] = kegiatan;
                cout << "Kegiatan berhasil diubah!\n";
                break;

            case 4:
                running = false;
                cout << "Keluar dari program.\n";
                break;

            default:
                cout << "Pilihan tidak valid.\n";
        }
    }
    return 0;
}
