
#include <iostream>
#include <iomanip>
using namespace std;

struct Obat {
    string kode;
    string nama;
    int harga;
    int stok;
};

struct Penjualan {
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

    Penjualan transaksi[100];

    int jumlahTransaksi = 0;
    int pilihan, jumlah;
    int totalBayar = 0;
    char ulang;

    cout << "========================================\n";
    cout << "       APOTEK SEGAR WARAS\n";
    cout << "          PENJUALAN OBAT\n";
    cout << "========================================\n";

    do {

        cout << "\nDAFTAR OBAT\n";
        cout << "----------------------------------------\n";
        cout << left << setw(8) << "No"
             << setw(12) << "Kode Obat"
             << setw(18) << "Nama Obat"
             << setw(12) << "Harga"
             << "Stok\n";

        for (int i = 0; i < 5; i++) {
            cout << left << setw(8) << i + 1
                 << setw(12) << daftarObat[i].kode
                 << setw(18) << daftarObat[i].nama
                 << setw(12) << daftarObat[i].harga
                 << daftarObat[i].stok << endl;
        }

        cout << "\nPilih nomor obat: ";
        cin >> pilihan;

        if (pilihan < 1 || pilihan > 5) {
            cout << "Pilihan obat tidak valid!\n";
            continue;
        }

        cout << "Masukkan jumlah pembelian: ";
        cin >> jumlah;

        if (jumlah <= 0) {
            cout << "Jumlah pembelian harus lebih dari 0!\n";
            continue;
        }

        if (jumlah > daftarObat[pilihan - 1].stok) {
            cout << "Stok obat tidak mencukupi!\n";
            continue;
        }

        transaksi[jumlahTransaksi].kodeObat =
            daftarObat[pilihan - 1].kode;

        transaksi[jumlahTransaksi].namaObat =
            daftarObat[pilihan - 1].nama;

        transaksi[jumlahTransaksi].jumlah = jumlah;

        transaksi[jumlahTransaksi].harga =
            daftarObat[pilihan - 1].harga;

        transaksi[jumlahTransaksi].subtotal =
            jumlah * daftarObat[pilihan - 1].harga;


        daftarObat[pilihan - 1].stok -= jumlah;

        totalBayar += transaksi[jumlahTransaksi].subtotal;

        jumlahTransaksi++;

        cout << "\nTransaksi berhasil ditambahkan!\n";

        cout << "\nTambah pembelian lagi? (y/n): ";
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y');


    cout << "\n========================================\n";
    cout << "       STRUK PENJUALAN OBAT\n";
    cout << "          APOTEK SEGAR WARAS\n";
    cout << "========================================\n";

    cout << left << setw(18) << "Kode Obat"
        << setw(13) << "Nama Obat"
        << setw(11) << "Jumlah"
        << setw(12) << "Harga"
        << "Subtotal\n";

    cout << "----------------------------------------\n";

    for (int i = 0; i < jumlahTransaksi; i++) {
        cout << left << setw(18) << transaksi[i].kodeObat
             << setw(15) << transaksi[i].namaObat
             << setw(9) << transaksi[i].jumlah
             << setw(13) << transaksi[i].harga
             << transaksi[i].subtotal << endl;
    }

    cout << "----------------------------------------\n";
    cout << "Total Pembayaran: Rp" << totalBayar << endl;
    cout << "========================================\n";
    cout << "Terima kasih telah berbelanja!\n";

    return 0;
}
