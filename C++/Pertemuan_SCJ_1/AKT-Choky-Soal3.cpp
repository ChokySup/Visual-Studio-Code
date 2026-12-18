#include <iostream>
using namespace std;

int main(){
    char nilai;
    cout << "Masukkan nilai : ";
    cin >> nilai;

    switch(nilai){
        case 'a':
        case 'A':
        cout << "Predikat: Sangat Baik" << endl;
        break;
        case 'b':
        case 'B':
        cout << "Predikat: Baik" << endl;
        break;
        case 'C':
        case 'c':
        cout << "Cukup" << endl;
        break;
        case 'D' :
        case 'd' :
        cout << "Kurang" << endl;
        break;
        case 'F' :
        case 'f' :
        cout << "Gagal" << endl;
        break;
        default : 
        cout << "Masukkan nilai yang benar" << endl;
    }  
}