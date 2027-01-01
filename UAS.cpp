#include <iostream>
#include <iomanip>
#include <limits>
#include <string>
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
    int subtotal;
    int total = 0;

    Barang daftarBarang[50] = {};

    cout << "Masukan Jumlah Jenis Barang (1 - 50) :";
    cin>>jumlah;

    cout << "=== DAFTAR INFENTARIS GUDANG ===" << endl;

    for (int i = 0 ; i < jumlah ; i++) {
       cout << "Barang Ke -"<< i + 1 << endl;
       cout << "Kode : " ;
       cin>> daftarBarang[i].kode;       
       cin.ignore();
       cout << "Nama : " ;
       getline(cin, daftarBarang[i].nama);
       cout << "Stok : " ;
       cin>> daftarBarang[i].stok ;
       cout << "Harga : ";
       cin>>daftarBarang[i].harga ;
       cout<<endl; 
    }

    cout << "=== DAFTAR INVENTARIS GUDANG ===" << endl;
    cout<<endl;
    cout << left << setw(12) << "Kode" << setw(12) << "Nama" << setw(12) << "Stok" << setw(12) << "Harga" << setw(12) << "Subtotal" << endl;

    for (int i = 0 ; i < jumlah ; i++) {
        subtotal = daftarBarang[i].stok * daftarBarang[i].harga;
        total += subtotal;
        cout << left << setw(12) 
             << setw(12) << daftarBarang[i].kode
             << setw(12) << daftarBarang[i].nama
             << setw(12) << daftarBarang[i].stok
             << setw(12) <<daftarBarang[i].harga 
             << subtotal << endl;
    }

    cout <<"Total Nilai Seluruh Aset Gudang :" << total << endl;
}  
