#include <iostream>
using namespace std;

unsigned int saldo = 0;

void setor(long long int input){
    saldo += input;
}
void tarik(long long int input){
    if(saldo >= input){
        saldo -= input;
    } else {
        cout << "GAGAL" << endl;
    }
}
int jam(int &detik){
    int temp = detik / 3600;
    detik %= 3600;
    return temp;
}
int menit (int &detik){
    int temp = detik / 60;
    detik %= 60;
    return temp;
}

void Waktu_Total(int &detik){
    cout << jam(detik) << ":" << menit(detik) << ":" << detik; 
}

int main(){

// Nomor 1
    int input;
    short N;
    char activity;

    cin >> saldo >> N;
    for(int i = 0; i < N; i++){
        cin >> activity >> input;
        switch(activity){
            case 'S':
                setor(input);
                break;
            case 'T':
                tarik(input);
                break;
        }
    }

    cout << "Saldo : " << saldo << endl;

// Nomor 2
    int durasi,total;
    short pengulangan;
    cin >> pengulangan;
    for(int i = 0; i < pengulangan; i++){
        cin >> durasi;
        total += durasi;
    }
    Waktu_Total(total);
    return 0;
}