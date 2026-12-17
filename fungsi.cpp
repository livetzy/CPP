#include <iostream>
using namespace std;

int penjumlahan(int a , int b) {
    return a + b;
};
int penggurangan(int a, int b){
    return a - b;
};
int perkalian(int a, int b){
    return a * b;
};
int pembagian(int a, int b){
    return a / b;
};

int main() {
    int a ;
    int b ;
    string opr;
    char ulang;

    do {

        cout << "Masukan Nilai Pertama : ";
        cin>>a;
        cout << "Masukan Nilai Kedua : ";
        cin>>b;
        cout << "Masukan Operator : ";
        cin>>opr;

        if (opr == "+"){
            cout << "Penjumlahan : " << penjumlahan(a,b) << endl;
        }if (opr == "-") {
            cout << "Pengurangan : " << penggurangan(a,b) << endl;
        }if (opr == "*") {
            cout << "Perkalian : " << perkalian(a,b) << endl;
        }if (opr == "/") {
            cout << "pembagian : " << pembagian(a,b) << endl;
        }
        cout << "ingin menggulang : ";
        cin>>ulang;

    }while (ulang == 'y' || ulang == 'Y');
}