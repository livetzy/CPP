#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Obat 
{
   string kode;
   string nama;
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

int main () {

    Obat daftarObat[5] = {
        {"O001", "Paracetamol", 5000, 20},
        {"O002", "Promag", 8000, 15},
        {"O003", "Bodrex", 4000, 25},
        {"O004", "Amoxicillin", 10000, 10},
        {"O005", "Vitamin C", 6000, 30}
    };

    Penjualan Transaksi[100] ;

    int jumlahTransaksi = 0;
    int pilihan, jumlah ;
    int totalBayar = 0 ;
    char ulang;

    cout << "============================" << endl;
    cout << "    APOTEK SEGAR WARAS\n";
    cout << "    PENJUALAN OBAT\n";

    do {

        cout << "DAFTAR OBAT " << endl;
        cout << "====================================" << endl;

        cout << left << setw(12) << 'NO'
             << setw(12) << 'KODE'
             << setw(12) << 'NAMA'
             << setw(12) << 'HARGA'
             << "STOK" << endl;

        for (int i = 0 ; i < 5 ; i++) {
            cout << left << setw(12) << i + 1 
                 << setw(12) << daftarObat[i].kode
                 << setw(12) << daftarObat[i].nama
                 << setw(12) << daftarObat[i].harga
                 << daftarObat[i].stok << endl;
        };

        cout << "Pilih obat sesuai nomor : " ;
        cin>>pilihan;

        if (pilihan < 1 || pilihan > 5) {
            cout << "Pilihan Tidak Valid" << endl;
            continue;
        }

        cout << "Jumlah Obat Yang Ingin DI beli : ";
        cin>>jumlah;

        if(jumlah <= 0 || jumlah > daftarObat[pilihan - 1].stok) {
            cout << "Jumlah Yang Di masukan Tidak Valid" << endl;
            continue;
        };

        Transaksi[pilihan - 1].kodeObat = 
        daftarObat[pilihan - 1].kode;

        Transaksi[pilihan - 1].namaObat = 
        daftarObat[pilihan - 1].nama;

        Transaksi[pilihan - 1].jumlah = jumlah;

        Transaksi[pilihan - 1].harga = 
        daftarObat[pilihan - 1].harga;

        Transaksi[pilihan - 1].subtotal = 
        jumlah * daftarObat[pilihan - 1].harga;

        daftarObat[pilihan - 1].stok -= jumlah;

        totalBayar += Transaksi[jumlahTransaksi].subtotal;

        jumlahTransaksi++;

        cout << "Transaksi Berhasil Di Tambahkan " << endl;
        
        cout << "Apakah Ingin Membeli Lagi (y/n) : " ;
        cin>>ulang;

    } while (ulang == 'y' || ulang == 'Y');


    cout << "========================" << endl;
    cout << "   STRUCT BELANJAAN     " << endl;
    cout << "   APOTEK SEGAR WARAS   " << endl;
    cout << "========================" << endl;

    cout << left << setw(18) << "NO"
         << setw(12) << "KODE OBAT"
         << setw(12) << "NAMA OBAT"
         << setw(12) << "Jumlah"
         << setw(12) << "HARGA"
         << "SUBTOTAL]\n";


    cout << "-------------------------" << endl;

    for (int i = 0 ; i < jumlahTransaksi; i++) {
        cout << left << setw(18) << pilihan 
             << setw(12) << Transaksi[i].kodeObat
             << setw(12) << Transaksi[i].namaObat
             << setw(12) << Transaksi[i].jumlah
             << setw(12) << Transaksi[i].harga
             << Transaksi[i].subtotal << endl;

    }


    cout << "==================" << endl;
    cout << "Total Pembayaran  : " << totalBayar << endl;
    cout << "===============================" << endl;
    cout << "Terimakasih Telah Berbelanja " << endl;

    return 0;





}
























