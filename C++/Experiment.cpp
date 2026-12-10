#include <iostream>
using namespace std;

class Pemain{
    private :
    string nama;
    int skor;
    int level;
    int random = 3;
    public : 
    Pemain(string nama_pemain){
        nama = nama_pemain;
        skor = 0;
        level = 1;
    }
    void tambah_skor(int poin){
        skor += poin;
    } 
    void naik_level(){
        level += 1;
    }
    void tampilkan_profil(){
        cout << "\n===========PROFIL===========" << endl;
        cout << "Nama :" << nama << endl;
        cout << "Skor : " << skor << endl;
        cout << "Level : " << level << endl;
    }
    void bandom(int angka){
        random = angka;
        cout << random << endl;
    }
};

class Knight : public Pemain {
    protected :
    string nama;
    int skor;
    int level;
    int armor;
    public :
    Knight(string nama_pemain, int armor_awal) : Pemain(nama_pemain){
    armor = armor_awal;
    }
    void tangkis_serangan(int damage){
        int sisa_damage = damage - armor;
        if(sisa_damage > 0){
            cout << nama << " menangkis sempurna! Hanya menerima " << sisa_damage << " damage." << endl;
        } else {
            cout << nama << " menangkis sempurna! Tidak ada damage yang masuk." << endl;
        }
    }
    void tampilkan_profil(){
        Pemain::tampilkan_profil();
        cout << "Armor : " << armor << endl;
    }
};

int main(){
    Pemain pemain("Choky");

    pemain.tampilkan_profil();

    pemain.tambah_skor(150);

    pemain.naik_level();

    pemain.tampilkan_profil();

    

    return 0;
}