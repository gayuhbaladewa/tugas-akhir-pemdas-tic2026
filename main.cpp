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
            void ubahStatus(Laundry *pesanan)
{
    cout << "\nNama pelanggan : " << pesanan->nama << endl;
    cout << "Status sekarang: " << pesanan->status << endl;

    cout << "\n1. Diproses\n";
    cout << "2. Selesai\n";
    cout << "Pilih status baru: ";

    int pilihan;
    cin >> pilihan;

    if (pilihan == 1)
    {
        pesanan->status = "Diproses";
        cout << "Status berhasil diubah menjadi Diproses!\n";
    }
    else if (pilihan == 2)
    {
        pesanan->status = "Selesai";
        cout << "Status berhasil diubah menjadi Selesai!\n";
    }
    else
    {
        cout << "Pilihan tidak valid!\n";
    }
}

void updateStatus()

{
    int id;
    bool ditemukan = false;

    cout << "\n=== UPDATE STATUS ===\n";
    cout << "Masukkan ID pesanan: ";
    cin >> id;

    for (int i = 0; i < jumlahLaundry; i++)
    {
        if (daftarLaundry[i].id == id)
        {
            ubahStatus(&daftarLaundry[i]);

            ditemukan = true;
            break;
        }
    }

    if (!ditemukan)
    {
        cout << "Pesanan tidak ditemukan.\n";
    }
}

// ======================================
// FUNCTION: MENGHITUNG PENDAPATAN (REKURSIF)
// ======================================
int hitungPendapatan(int indeks)
{
    if (indeks == jumlahLaundry)
    {
        return 0;
    }

    int biaya = 0;

    if (daftarLaundry[indeks].status == "Selesai")
    {
        biaya = daftarLaundry[indeks].biaya;
    }

    return biaya + hitungPendapatan(indeks + 1);
}

// ======================================
// FUNCTION: LAPORAN PENDAPATAN
// ======================================
void laporanPendapatan()
{
    int selesai = 0;
    int diproses = 0;

    for (int i = 0; i < jumlahLaundry; i++)
    {
        if (daftarLaundry[i].status == "Selesai")
        {
            selesai++;
        }
        else
        {
            diproses++;
        }
    }

    int total = hitungPendapatan(0);

    cout << "\n=== LAPORAN LAUNDRY ===\n";
    cout << "Total pesanan    : " << jumlahLaundry << endl;
    cout << "Pesanan selesai  : " << selesai << endl;
    cout << "Pesanan diproses : " << diproses << endl;
    cout << "Pendapatan       : Rp" << total << endl;
}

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