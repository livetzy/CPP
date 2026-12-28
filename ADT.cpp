#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Obat{
    string Kode;
    string Nama;
    int harga;
    int stok;
};

struct Penjualan
{
    string kodeObat;
    string namaObat;
    int jumlah;
    int harga;
    int subtotal;   
};


int main() {

    Obat daftarObat[5] = {
        {"O001", "Paracetamol", 5000, 20},
        {"O002", "Promag", 8000, 15},
        {"O003", "Bodrex", 4000, 25},
        {"O004", "Amoxicillin", 10000, 10},
        {"O005", "Vitamin C", 6000, 30}
    };

    Penjualan Transaksi[100] ;

    int jumlahTransaksi = 0;
    int pilihan , jumlah ;
    int totalBayar;
    char ulang;

    cout << "========================" << endl;
    cout << "   APOTEK SEGAR WARAS   " << endl;
    cout << "     PENJUALAN OBAT     " << endl;
    cout << "========================" << endl;

    do {
        cout << "\n DAFTAR OBAT \n";
        cout << "==================================" << endl;

        cout << left << setw(10) << "N0"
            << setw(12) << "Kode"
            << setw(14) << "Nama Obat"
            << setw(12) << "Harga"
            << "Stok\n";

        for (int i = 0 ; i < 5 ; i++) {
            cout << left << setw(10) << i + 1
                << setw(12) << daftarObat[i].Kode
                << setw(14) << daftarObat[i].Nama
                << setw(12) << daftarObat[i].harga
                << daftarObat[i].stok << endl;
        }

        cout << "Pilih Obat Berdasarkan Nomor : ";
        cin>>pilihan;

        if (pilihan < 1 || pilihan > 5) {
            cout << " Pilihan Obat Tidak Valid " << endl;
            continue;
        }

        cout << "Masukan Jumlah Obat Yang ingin Di beli : ";
        cin>>jumlah;
        
        if (jumlah <= 0){
            cout << "Pembelian Harus Lebih dari 0!" << endl;
        }

        if (jumlah > daftarObat[pilihan - 1].stok){
            cout << "Stok Obat Habis Tersisa : " << endl;
            cout << daftarObat[pilihan - 1] .stok << endl;
        }

        cout << "Transaksi Berhasil Di Tambahkan" << endl;
        cout << endl;
        cout << "\n Tambah Pembelian Lagi? :";
        cin>> ulang;

    } while ( ulang == 'y' || ulang == 'Y');

    cout << "Masukan angka selanjutnya" << endl;

    
}
        

