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
    int Jumlah;
    int Harga;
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

        Transaksi[pilihan - 1].kodeObat = 
        daftarObat[pilihan - 1].Kode;

        Transaksi[pilihan - 1].namaObat = 
        daftarObat[pilihan - 1].Nama;

        Transaksi[pilihan - 1].Jumlah = 
        jumlah;

        Transaksi[pilihan - 1].Harga = 
        daftarObat[pilihan - 1].harga;

        Transaksi[pilihan - 1].kodeObat = 
        daftarObat[pilihan - 1].Kode;

        Transaksi[pilihan - 1].subtotal = 
        Transaksi[pilihan - 1].Harga * jumlah;

        daftarObat[pilihan - 1].stok -= jumlah;

        totalBayar += Transaksi[pilihan - 1].subtotal;
  
        jumlahTransaksi++;
        

        cout << "Transaksi Berhasil Di Tambahkan" << endl;
        cout << endl;
        cout << "\n Tambah Pembelian Lagi? :";
        cin>> ulang;

    } while ( ulang == 'y' || ulang == 'Y');

    cout << "========================" << endl;
    cout << "   STRUCT BELANJAAN     " << endl;
    cout << "   APOTEK SEGAR WARAS   " << endl;
    cout << "========================" << endl;

    cout << left << setw(12) << "NO"
         << setw(12) << "KODE OBAT"
         << setw(12) << "NAMA OBAT"
         << setw(12) << "Jumlah"
         << setw(12) << "HARGA"
         << "SUBTOTAL\n";

    for (int i = 0 ; i < jumlahTransaksi; i++) {
        cout << left << setw(12) << pilihan 
             << setw(12) << Transaksi[i].kodeObat
             << setw(12) << Transaksi[i].namaObat
             << setw(12) << Transaksi[i].Jumlah
             << setw(12) << Transaksi[i].Harga
             << Transaksi[i].subtotal << endl;

    }


    cout << "==================" << endl;
    cout << "Total Pembayaran  : " << totalBayar << endl;
    cout << "===============================" << endl;
    cout << "Terimakasih Telah Berbelanja " << endl;
    
}


        

