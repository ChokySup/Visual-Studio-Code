#include <bits/stdc++.h>
#include <iostream>
#include <iomanip>
using namespace std;
// Choky Supriyanto

int main(){
    
    printf("Hari ini Sabtu 31 Oktober 2026\n\nSMAK 1 PENABUR Tanjung Duren\n\n\nKelas X-7     Lantai 6\n\n");
    printf("7 x 124 = %d \n", 7*124);
    printf("9 : 4 = %10.5f \n", 9.0/4);
    printf("28 mod 3 = %5d\n\n====Latihan Soal====\n", 28%3);

    printf("145 + 358 = %d \n", 145 + 358);
    printf("1078 - 643 = %d\n", 1078 - 643);
    printf("78 x 69 = %d\n", 78 * 69);
    printf("22 : 7 = %.2f\n", 22.0 / 7 );
    printf("1027 mod 24 = %d\n\n\n====STRING====\n", 1027 % 24);

    string nama;
    cout << "Masukkan nama anda : ";
    getline(cin, nama);
    cin.ignore();
    cout << "Nama anda adalah : " << nama << endl;
    

    /*int umur;
    double tinggi;

    cout << "Umur & tinggi : ";
    cin >> umur >> tinggi;

    cout << "Umur : " << umur << ", Tinggi : " << fixed << setprecision(1) << tinggi << endl;
    */
    
    /*string nama = "Andi";
    double nilai = 89.7823;

    cout << format("Halo {}, nilai: {:.2f}\n", nama, nilai); 
    */

    // format() hanya bisa dipakai mulai di C++20 

    /*
    float nilai;
    cout << "Masukkan nilai : ";
    cin >> nilai;

    if(nilai > 100){
        cout << "ERROR" << endl;
    }else if(nilai >= 90){
        cout << "Grade A" << endl;
    }else if (nilai >= 80){
        cout << "Grade B" << endl;
    }else if(nilai >= 70){
        cout << "Grade C" << endl;
    }else if(nilai >= 0){
        cout << "Grade D" << endl;
    }else {
        cout << "Range nilai 1-100" << endl;
    }

    cout << "====VERSION 2====" << endl;
    cout << "Masukkkan nilai : ";
    cin >> nilai;

    if(nilai < 0){
        cout << "Range nilai 1-100" << endl;
    } else if (nilai < 70){
        cout << "Grade D" << endl;
    }else if (nilai < 80){
        cout << "Grade C" << endl;
    }else if (nilai < 90){
        cout << "Grade B" << endl;
    }else if(nilai <= 100){
        cout << "Grade A" << endl;
    }else {
        cout << "Error" << endl;
    }
    */

    /*
    int input, input_tiket, jumlah_tiket, harga_tiket, input_resto, input_makanan, jumlah_makanan, total_makanan, total_tiket, input_minuman, jumlah_minuman, total_minuman;
    cout << "======MENU=======" << endl;
    cout << "1.Ticket\n2.Kantin" << endl;
    cin >> input;
    if(input == 1){
        cout << "====KELAS TIKET====" << endl;
        cout << "1.VIP\n2.Executive\n3.Economy" << endl;
        cout << "Pilih tiket : ";
        cin >> input_tiket;
        cout << "Jumlah Penumpang : ";
        cin >> jumlah_tiket;
        if(input_tiket == 1){
            harga_tiket = 50000 * jumlah_tiket;
        }else if(input_tiket == 2){
            harga_tiket = 40000 * jumlah_tiket;
        }else if(input_tiket == 3){
            harga_tiket = 30000 * jumlah_tiket;
        } else {
            cout << "Pilihan tidak tersedia" << endl;
        }
        cout << "Total pembayaran : " << harga_tiket;
    } else if(input == 2){
        cout << "====SELEKSI RESTORAN====" << endl;
        cout << "1.Western\n2.Arabian\n3.Chinese\n4.Italian" << endl;
        cin >> input_resto;
        if(input_resto == 1){
            cout << "====MENU MAKANAN====" << endl;
            cout << "1.Burger\n2.Fried Chicken\n3.Steak" << endl;
            cin >> input_makanan;
            cout << "Jumlah makanan yang ingin dipesan : ";
            cin >> jumlah_makanan;
            cout << "Total = ";
            if(input_makanan == 1){
                total_makanan = 25000 * jumlah_makanan;
            } else if(input_makanan == 2){
                total_makanan = 30000 * jumlah_makanan;
            } else if(input_makanan == 3 ){
                total_makanan = 70000 * jumlah_makanan;
            }
        } else if (input_resto == 2){
            cout << "====MENU MAKANAN====" << endl;
            cout << "1.Nasi Kebuli" << endl;
            cin >> input_makanan;
            cout << "Jumlah makanan yang ingin dipesan : ";
            cin >> jumlah_makanan;
            cout << "Total = ";
            if(input_makanan == 1){
                total_makanan = 65000 * jumlah_makanan;
            } else {
                cout << "Tidak tersedia" << endl;
            }
        } else if(input_resto == 3){
            cout << "====MENU MAKANAN====" << endl;
            cout << "1.Mie goreng\n2.Nasi Goreng\n3.Capcay" << endl;
            cin >> input_makanan;
            cout << "Jumlah makanan yang ingin dipesan : ";
            cin >> jumlah_makanan;
            cout << "Total = ";
            if(input_makanan == 1){
                total_makanan = 20000 * jumlah_makanan;
            } else if(input_makanan == 2){
                total_makanan = 25000 * jumlah_makanan;
            } else if(input_makanan == 3 ){
                total_makanan = 50000 * jumlah_makanan;
            }
        } else if(input_resto == 4){
            cout << "====MENU MAKANAN====" << endl;
            cout << "1.Pizza\n2.Pasta" << endl;
            cin >> input_makanan;
            cout << "Jumlah makanan yang ingin dipesan : ";
            cin >> jumlah_makanan;
            cout << "Total = ";
            if(input_makanan == 1){
                total_makanan = 80000 * jumlah_makanan;
            } else if(input_makanan == 2){
                total_makanan = 75000 * jumlah_makanan;
            } else {
                cout << "Pilihan tidak tersedia" << endl;
            }
        }
        else{
            cout << "Pilihan Restoran tidak tersedia" << endl;
        }
        cout << "====MENU MINUMAN====" << endl;
        cout << "1.Teh hangat\n2.Kopi hangat\n3.Milo hangat\n4.Es matcha\n5.Es teh manis" << endl;
        cin >> input_minuman;
        cout << "Jumlah minuman yang ingin dipesan : ";
        cin >> jumlah_minuman;
        if(input_minuman == 1){
            total_minuman = 5000 * jumlah_minuman;
        } else if (input_minuman == 2){
            total_minuman = 10000 * jumlah_minuman;
        } else if (input_minuman == 3){
            total_minuman = 15000 * jumlah_minuman;
        } else if(input_minuman == 4){
            total_minuman = 25000 * jumlah_minuman;
        } else if(input_minuman == 5){
            total_minuman = 10000 * jumlah_minuman;
        } else {
            cout << "Pilihan tidak tersedia" << endl;
        }
        cout << "====TOTAL====" << endl;
        cout << "Harga makanan = Rp" << total_makanan << endl;
        cout << "Harga minuman = Rp" << total_minuman << endl;
        cout << "Total akhir = Rp" << total_makanan + total_minuman << endl;
    }
    */

    int a = 10, b = 20;

    (a <= b ? a : b) = 50;

    cout << "a = " << a << ", b = " << b << endl;
    return 0;
}