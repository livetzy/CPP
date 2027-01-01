#include <iostream>
#include <iomanip>
using namespace std;

struct Barang
{
    string kode;
    string nama;
    int stok;
    double harga;
};


int main() {

    int jumlah;

    Barang daftarBarang[5] = {
       {"sabun", "sabun colek", 50, 4500},
       {"sabun", "sabun mandi", 45, 5000},
       {"lampu", "Lampu Led", 25, 60000},
       {"lampu", "Lampu motor", 60, 100000},
       {"meja", "Meja Belajar", 10, 250000}
    };

    cout << "Masukan Jumlah Jenis Barang (1 - 50) :";
    cin>>jumlah;

    cout << "=== DAFTAR INFENTARIS GUDANG ===" << endl;

    
        cout << left << setw(12) << "NO"
        << setw(12 ) << "KODE"
        << setw(14) << "NAMA"
        << setw(12) << "STOK"
        << "HARGA" << endl;

    for (int i = 0 ; i < jumlah ; i++) {
        cout << left << setw(12) << i + 1
        << setw(12 ) <<daftarBarang[i].kode
        << setw(14) <<daftarBarang[i].nama
        << setw(12) <<daftarBarang[i].stok
        << daftarBarang[i].harga << endl;
    }

}