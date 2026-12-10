#include <bits/stdc++.h>
using namespace std;

int quadratic1(int a, int b, int c){
    int x1 = (-b + sqrt(b*b - 4*a*c) ) / 2*a;
    return x1;
}
int quadratic2(int a, int b, int c){
    int x2 = (-(b) - sqrt(b*b - 4*a*c) ) / 2*a;
    return x2;
}


void tukar(int &x, int &y){
    int temp = x;
    x = y;
    y = temp;
}

int terbesar(int x, int y, int z){
    int terbesar = x;
    if(x < y){
        terbesar = y;
        if(y < z){
            terbesar = z;
        }
    } else {
        if(x < z){
        terbesar = z;
        }
    }
    return terbesar;
}

int main(){

    // // nomor 1 
    int a, b;
    cout << "Soal 1" << endl;
    cout << "Masukkan nilai a = ";
    cin >> a;
    cout << "Masukkan nilai b = ";
    cin >> b;

    tukar(a,b);
    cout << "===SWITCH===" << endl;
    cout << "Nilai a = " << a << endl;
    cout << "Nilai b = " << b << endl;
    cout << "\n\n";

    // // nomor 2
    int d, e, f;
    cout << "Soal 2" << endl;
    cout << "Bilangan pertama = ";
    cin >> d;
    cout << "Bilangan kedua = ";
    cin >> e;
    cout << "Bilangan ketiga = ";
    cin >> f;
    
    cout << "Bilang terbesarnya = " << terbesar(d,e,f) << endl;
    cout << "\n\n";

    // Nomor 5
    cout << "Soal 5" << endl;
    float j;
    cout << "Bilangan sembarang : ";
    cin >> j;
    if(j < 0){
    cout << "Nilai mutlak dari " << j << " adalah " << j - 2*j << endl;
    } else {
    cout << "Nilai mutlak dari " << j << " adalah " << j << endl;
    }
    cout << "\n\n";
    
    // Nomor 6
    cout << "Soal 6" << endl;

    const float PI = 3.14;
    float r, tinggi;
    cout << "Masukkan jari jari : ";
    cin >> r;
    cout << "Masukkan tinggi : ";
    cin >> tinggi;
    float alas = PI * r * r;
    float selimut = 2 * PI * r * tinggi; 
    float volume = alas * tinggi, permukaan = 2*alas + selimut; 
    cout << "Luas Alas Tabung = " << alas << endl;
    cout << "Volume Tabung = " << volume << endl;
    cout << "Selimut Tabung = " << selimut << endl;
    cout << "Luas Permukaan Tabung = " << permukaan << endl;
    cout << "\n\n";
    
    // //nomor 7
    cout << "Soal 7" << endl;
    int g, h, i, x1 = quadratic1(g,h,i), x2 = quadratic2(g,h,i);
    cout << "===Kalkulator Persamaan Kuadrat===" << endl;
    cout << "aX^2 + bx + c = 0" << endl;
    cout << "a = ";
    cin >> g;
    cout << "b = ";
    cin >> h;
    cout << "c = ";
    cin >> i;
    cout << "x1 = " << quadratic1(g,h,i)<< endl;
    cout << "x2 = " << quadratic2(g,h,i) << endl;
    if(x1 == x2){
        cout << "x1 dan x2 adalah akar kembar" << endl;
    } else if (x1 > 0 && x2 > 0){
        cout << "x1 dan x2 adalah akar berlainan " << endl;
    } else if(x1 < 0 && x2 < 0){
        cout << "x1 dan x2 adalah akar imajiner" << endl;
    }
    cout << "\n\n";

    // // nomor 10
    int angka;
    char huruf;
    cout << "Soal 10" << endl;
    cout << "Masukkan angka = ";
    cin >> angka;
    cout << "Masukkan huruf = ";
    cin >> huruf;

    if(angka >= 1 && angka <= 10){
        cout << "angka ada diantara 1 - 10" << endl;
    } else {
        cout << "angka tidak ada diantara 1 - 10" << endl;
    }

    if(huruf == 'a' || huruf == 'A' || huruf == 'i' || huruf == 'I' || huruf == 'O' || huruf == 'o' || huruf == 'u' || huruf == 'U' || huruf == 'e' || huruf == 'E'){
        cout << "Huruf vokal" << endl;
    } else {
        cout << "Huruf Konsonan" << endl;
    }
    cout << "\n\n";

    // // Nomor 15
    cout << "Soal 15" << endl;
    string nama;
    int upah, lembur = 0;
    char gol;
    short jam, perjam;

    cout << "Nama karyawan : ";
    getline(cin, nama);
    cout << "Golongan : ";
    cin >> gol;
    cout << "Jumlah jam kerja : ";
    cin >> jam;
    switch(gol){
        case 'a':
        case 'A': 
        perjam = 10000;
            upah = perjam * jam;
            break;
        case 'b':
        case 'B': 
            perjam = 15000;
            upah = perjam * jam;
        case 'C':
        case 'c': 
            perjam = 20000;
            upah = perjam * jam;
            break;
        case 'd' :
        case 'D' :
            perjam = 25000;
            upah = perjam * jam;
            break;
    }
    if(jam > 48){
        lembur = (jam - 48) * 5000;
    }

    cout << nama << " menerima upah Rp" << upah + lembur << " per minggu" << endl;
    cout << "\n\n";
    return 0;
}