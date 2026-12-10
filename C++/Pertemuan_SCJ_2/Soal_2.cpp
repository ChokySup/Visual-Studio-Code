#include <iostream>
using namespace std;

int main(){
    // Nomor 1
    // int total = 0;
    // for(int i = 1; i <= 10; i++){
    //     total += 9;
    //     cout << total << " ";
    // }

    // Nomor 2
    // int awal = 0, akhir = 0;
    // cout << "Masukkan batas awal : ";
    // cin >> awal;
    // cout << "Masukkan batas akhir : ";
    // cin >> akhir;
    // for(int i = awal ; i < akhir; i+= 2){
    //     if(i % 2 == 1){
    //         i += 1;
    //     }

    //     if(i < akhir){
    //         cout << i << " ";
    //     }
    // }

    // Nomor 3
    // bool lanjut = true;
    // char input;
    // int counter = 0;
    // while(lanjut == true){
    //     cout << "Apakah ingin mengulang?" << endl;
    //     cout << "Jawab(y/t)";
    //     cin >> input;
    //     if(input == 't' || input == 'T'){
    //         lanjut = false;
    //         break;
    //     } else if (input == 'y' || input == 'Y'){
            
    //     } else {
    //         cout << "Input tidak valid" << endl;
    //         break;
    //     }
    //     counter += 1;
    // }
    // cout << "Perulangan selesai" << endl;
    // cout << "Anda mengulang sebanyak " << counter << " kali" << endl;

    // Nomor 4
    // int input4;
    // do{
    //     cout << "Masukkan angka : ";
    //     cin >> input4;
    //     cout << "Anda memasukkan angka : " << input4 << endl;

    // }while(input4 != 39);
    // cout << "MIKU" << endl;

    // Nomor 5
    // int kelipatan = 0, akhir = 0;
    // cout << "Masukkan Kelipatan awal : ";
    // cin >> kelipatan;
    // cout << "Masukkan batas akhir : ";
    // cin >> akhir;

    // for(int i = kelipatan; i < akhir; i += kelipatan){
    //     cout << i << " ";
    // }

    // Nomor 6 
    // int input6 = 1, total = 0;
    // while(input6 > 0){
    //     cout << "Masukkan angka : ";
    //     cin >> input6;
        
    //     if(input6 > 0){
    //         total += input6;
    //     } else {
    //         break;
    //     }
    // }
    // cout << "Jumlahnya adalah : " << total << endl;

    // Nomor 7
    // int input7;
    // cout << "Masukkan angka : ";
    // cin >> input7;
    // for(int i = 1; i <= input7; i++){
    //     cout << i << " Jam " << i * 60 << " menit " << i * 3600 << " detik" << endl;
    // }

    // Nomor 8
    // int input8, total;
    // cout << "Masukkan angka : ";
    // cin >> input8;
    // for(int i = 1; i <= input8; i++){
    //     total = i;
    //     for(int j = 1; j <= i; j++){
    //         cout << total << " ";
    //         total += i;
    //     }
    //     cout << endl;
    // }

    // Nomor 9 
    // int input9;
    // cout << "Masukkan jumlah baris : ";
    // cin >> input9;
    // for(int i = 1; i <= input9; i++){
    //     for(int j = 1; j <= 5; j++){
    //         cout << "*";
    //     }
    //     cout << endl;
    // }

    // Nomor 10
    // int input10;
    // cout << "Masukkan jumlah pengulangan : ";
    // cin >> input10;
    // for(int i = 1; i <= input10; i++){
    //     cout << "M - I - K - U - M - I - K - U - M - I - K - U -" << endl;
    // }

    // Nomor 11
    // int input11;
    // cout << "Masukkan angka : ";
    // cin >> input11;
    // for(int i = 1; i <= input11; i++){
    //     for(int j = input11 - 1; j > i - 1; j--){
    //         cout << " ";
    //     }
    //     for(int j = 1; j <= i; j++){
    //         cout << "*";
    //     }
    //     cout << endl;
    // }

    
    // Nomor 12
    // int nilai = 0, total = 0 , lulus = 0, tidak_lulus = 0;
    // for(int i = 1; i <= 5; i++){
    //     cout << "Masukkan nilai siswa ke " << i << " : ";
    //     cin >> nilai;
    //     if(nilai > 100){
    //         cout << "Nilai tidak valid" << endl;
    //     } else if (nilai >= 85){
    //         cout << "Predikat : A" << endl;
    //         lulus += 1;
    //     } else if (nilai >= 75){
    //         cout << "Predikat : B" << endl;
    //         lulus += 1;
    //     } else if(nilai >= 65){
    //         cout << "Predikat : C" << endl;
    //         lulus += 1;
    //     } else if(nilai >= 50){
    //         cout << "Predikat : D" << endl;
    //         tidak_lulus += 1;
    //     } else {
    //         cout << "Predikat : E" << endl;
    //         tidak_lulus += 1;
    //     }
    //     cout << "----------------------" << endl;
    //     total += nilai;
    // }

    // cout << "Jumlah siswa yang lulus : " << lulus << endl;
    // cout << "Jumlah siswa yang tidak lulus : " << tidak_lulus << endl;
    // cout << "Nilai rata-rata siswa : " << total / 5 << endl;

    // Nomor 13
    // int anak;
    // cout << "Anak ayam : ";
    // cin >> anak;
    // for(int i = anak; i >= 1; i--){
    //     cout << "Anak ayam turun " << i << endl;
    //     if(i == 1){
    //         cout << "Mati satu tinggal induknya" << endl;
    //         break;
    //     }
    //     cout << "Mati satu tinggal " << i - 1 << endl;
    // }
    return 0;
}
