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
}