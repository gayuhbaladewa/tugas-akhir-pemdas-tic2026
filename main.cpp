#include <iostream>
#include <string>
#include <fstream>
using namespace std;

// ======================================
// STRUCT
// ======================================
struct Laundry{
    int id;
    string nama;
    string layanan;
    int berat;
    int biaya;
    string status;
};

// ======================================
// ARRAY DAN VARIABEL GLOBAL
// ======================================
const int MAX_LAUNDRY = 100;
Laundry daftarLaundry[MAX_LAUNDRY];
int jumlahLaundry = 0;




// ======================================
// MAIN PROGRAM
// ======================================
int main(){
    //function muat data

    int pilihan;

    do
    {
        cout << "\n================================\n";
        cout << "     LAUNDRY MANAGEMENT SYSTEM\n";
        cout << "================================\n";
        cout << "1. Tambah Pesanan\n";
        cout << "2. Lihat Semua Pesanan\n";
        cout << "3. Cari Pesanan\n";
        cout << "4. Update Status Pesanan\n";
        cout << "5. Laporan Pendapatan\n";
        cout << "6. Simpan Data\n";
        cout << "0. Keluar\n";
        cout << "================================\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan)
        {
        case 1:
            //function tambah pesanan
            break;

        case 2:
            //function lihat semua pesanan
            break;

        case 3:
            //function cari pesanan
            break;

        case 4:
            // function update status pesanan
            break;

        case 5:
            //function laporan pendapatan
            break;

        case 6:
            //function simpan data
            break;

        case 0:
            //function simpan data sebelum keluar
            cout << "Terima kasih telah menggunakan program!\n";
            break;

        default:
            cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 0);

    return 0;
}