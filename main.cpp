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
    
}