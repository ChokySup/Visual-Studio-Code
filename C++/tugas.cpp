#include <iostream>
using namespace std;

int main(){
    string nama;
    float nilai_tugas, nilai_UTS, nilai_UAS, nilai_akhir;
    char predikat;
    
    cout << "===========KALKULATOR NILAI AKHIR===========" << endl;
    cout << "Masukkan nama anda : " ;
    getline(cin, nama);
    cout << "Masukkan nilai tugas : ";
    cin >> nilai_tugas;
    cout << "Masukkan nilai UTS : ";
    cin >> nilai_UTS;
    cout << "Masukkan nilai UAS : ";
    cin >> nilai_UAS;

    nilai_akhir = 0.3 * nilai_tugas + 0.3 * nilai_UTS + 0.4 * nilai_UAS;

    if(nilai_akhir < 40 ){
        predikat = 'E';
    } else if (nilai_akhir < 60){
        predikat = 'D';
    } else if (nilai_akhir < 70){
        predikat = 'C';
    } else if (nilai_akhir < 80){
        predikat = 'B';
    } else {
        predikat = 'A';
    }
    cout << "\n===========HASIL AKHIR===========" << endl;
    cout << "Nama : " << nama << endl;
    cout << "Nilai akhir : " << nilai_akhir << endl;
    cout << "Predikat : " << predikat << endl;
    return 0;
}