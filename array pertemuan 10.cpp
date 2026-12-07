#include <iostream>
using namespace std;

int main(){
    // Deklarasi array
    char nama[50];                  // array karakter untuk nama
    float nilai[3];                 // [0]=Tugas, [1]=UTS, [2]=UAS
    float murni[3];                 // nilai murni, urutan sama dengan nilai[]
    int bobot[3] = {30, 30, 40};    // bobot (%) Tugas, UTS, UAS

    float nilaiAkhir = 0;
    int i;                          // indeks perulangan

    cout << "=== PROGRAM HITUNG NILAI AKHIR MAHASISWA ===\n\n";

    // Input nama
    cout << "Nama Mahasiswa : ";
    cin.getline(nama, 50);

    // Mengisi array nilai dengan input
    for(i=0; i<3; i++){
        if(i==0){
            cout << "Nilai Tugas    : ";
        } else if(i==1){
            cout << "Nilai UTS      : ";
        } else {
            cout << "Nilai UAS      : ";
        }
        cin >> nilai[i];
    }

    // Menghitung nilai murni dan nilai akhir
    for(i=0; i<3; i++){
        murni[i] = nilai[i] * bobot[i] / 100;
        nilaiAkhir = nilaiAkhir + murni[i];
    }

    // Menampilkan hasil
    cout << "\n=== HASIL PERHITUNGAN ===\n";
    cout << "Nama Mahasiswa     : " << nama << endl;

    for(i=0; i<3; i++){
        if(i==0){
            cout << "Nilai Murni Tugas  : ";
        } else if(i==1){
            cout << "Nilai Murni UTS    : ";
        } else {
            cout << "Nilai Murni UAS    : ";
        }
        cout << murni[i] << endl;
    }

    cout << "Nilai Akhir        : " << nilaiAkhir << endl;

    // Menentukan grade
    cout << "Grade              : ";
    if(nilaiAkhir >= 80){
        cout << "A";
    } else if(nilaiAkhir >= 70){
        cout << "B";
    } else if(nilaiAkhir >= 59){
        cout << "C";
    } else if(nilaiAkhir >= 50){
        cout << "D";
    } else {
        cout << "E";
    }
    cout << endl;

    return 0;
}
