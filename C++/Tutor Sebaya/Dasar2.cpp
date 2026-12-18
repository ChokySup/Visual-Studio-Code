#include <iostream>
using namespace std;

int main(){
    string nama, predikat;
    int umur;
    double nilai;
    cout << "\n\n\n\n\n" << endl;
    cout << "Masukkan nama: " ;
    getline(cin, nama);
    cout << "Masukkan umur: " ;
    cin >> umur;
    cout << "Masukkan nilai : ";
    cin >> nilai;

    if(nilai >= 75){
        predikat = "Lulus";
    } else {
        predikat = "Tidak Lulus";
    }

    cout << "Nama : " << nama << endl;
    cout << "Umur : " << umur << endl;
    cout << "Nilai : " << nilai << endl;
    cout << "Predikat : " << predikat << endl;

}