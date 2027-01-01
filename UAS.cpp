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
    string carikode;

    Barang daftarBarang[50] = {};

    cout << "Masukan Jumlah Jenis Barang (1 - 50) :";
    cin>>jumlah;

    cout << "=== DAFTAR INFENTARIS GUDANG ===" << endl;

    cin.ignore();
    for (int i = 0 ; i < jumlah ; i++) {
       cout << "Barang Ke -"<< i + 1 << endl;

       cout << "Kode : " ;
       getline(cin, daftarBarang[i].kode);     
       
       cout << "Nama : " ;
       getline(cin, daftarBarang[i].nama);
       cout << "Stok : " ;
       cin>> daftarBarang[i].stok ;
     
       cout << "Harga : ";
       cin>>daftarBarang[i].harga ;

       cin.ignore();
       cout<<endl; 
    }

    cout << "=== DAFTAR INVENTARIS GUDANG ===" << endl;
    cout<<endl;
    cout << left << setw(14) << "Kode" << setw(18) << "| Nama" << setw(14) << " | Stok" << setw(14) << "  | Harga" << setw(14) << "   | Subtotal" << endl;
    cout << "--------------------------------------------------------------------------" << endl; 

    for (int i = 0 ; i < jumlah ; i++) {
        subtotal = daftarBarang[i].stok * daftarBarang[i].harga;
        total += subtotal;
        cout << left 
             << setw(14) << daftarBarang[i].kode << "|"
             << setw(18) << daftarBarang[i].nama << "|"
             << setw(14) << daftarBarang[i].stok << "|"
             << setw(14) << daftarBarang[i].harga << "|"
             << setw(14) << subtotal << endl;
    }cout<<endl; 

    cout <<"Total Nilai Seluruh Aset Gudang :" << total << endl;
    cout<<endl;

    cout << "Masukan kode barang yang ingin dicari : ";
    getline(cin, daftarBarang[0].kode);

    cout << "Barang dengan kode " << daftarBarang[0].kode << " adalah : " << endl;
    cout << daftarBarang[0].nama << endl;
    cout << daftarBarang[0].stok << endl;
    cout << daftarBarang[0].harga << endl;

    cout << "Masukan Kode Barang yang ingin dicari : ";
    getline(cin, carikode);

    for (int i = 0 ; i < jumlah ; i++) {

        if(daftarBarang[i].kode == carikode) {
            cout << "Barang dengan kode " << daftarBarang[i].kode << "Ditemukan" << endl;
            cout << daftarBarang[i].nama << "( Stok :" << daftarBarang[i].stok << ",  Harga :" << daftarBarang[i].harga << ")" << endl;
        }
    }
    
}  