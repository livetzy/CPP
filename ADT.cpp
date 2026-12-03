#include <iostream>
#include <string>
using namespace std;


struct Mahasiswa{
    string nim;
    string nama;
    float ipk;
};

struct mentor{
    string nim;
    string nama;
    float ipk;
};

int main() {
    Mahasiswa mhs;
    mhs.nim = "123456";
    mhs.nama = "John Doe";
    mhs.ipk = 3.75;

    cout << "===== Data Mahasiswa =====" << endl;
    cout << "NIM: " << mhs.nim << endl;
    cout << "Nama: " << mhs.nama << endl;
    cout << "IPK: " << mhs.ipk << endl;

    cout << endl;

    mentor mtr; 
    mtr.nim = "789012";
    mtr.nama = "Jane Smith";
    mtr.ipk = 3.85;

    cout << "===== Data Mentor =====" << endl;
    cout << "NIM Mentor: " << mtr.nim << endl;
    cout << "Nama Mentor: " << mtr.nama << endl;
    cout << "IPK Mentor: " << mtr.ipk << endl;
    
    return 0;
}








