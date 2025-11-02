#include <iostream>
using namespace std;

struct Alamat
{
    string jalan;
    string kota;
};
struct Dapas
{
   string namaPasien;
   string jenisPenyakit; 
   Alamat alamatPasien;
   int biayaPerawatan; 
};

int main()
{
   Dapas dps[5];

// Input Dapas (Data Pasien)

for(int i=0; i<5; i++)
{
    cout << "===Input Data Pasien===" << endl;
    cout << "Input Data Pasien Ke-" << i+1 << endl; 
    cout << "Nama Pasien: ";
    getline (cin,dps[i].namaPasien);
    cout << "Jenis Penyakit: ";
    getline (cin,dps[i].jenisPenyakit);
    cout << "Alamat Jalan: ";
    getline (cin,dps[i].alamatPasien.jalan);
    cout << "Alamat Kota: " ;
    getline (cin,dps[i].alamatPasien.kota);
    cout << "Biaya Perawatan: ";
    cin >> dps[i].biayaPerawatan;
    cin.ignore();
}

// Deklarasi untuk DO-WHILE
char ulangi = 'y';
int counter = 0;

// DO-WHILE untuk melakukan perulangan pada opsi pemilihan menu sampai opsi yang dapatdipilih dalam menu

do {
    int pilihan;
cout << "\nMenu\n";
cout << "1. Tampilkan Daftar Pasien dan Biaya" << endl;
cout << "2. Tampilkan Total Biaya Seluruh Pasien" << endl;
cout << " Pilih :";
cin >> pilihan;

// Switch case untuk 2 menu yang dapat dilakukan
switch (pilihan) {
    case 1: 
    // Output Data Pasien
    cout << "\nData Pasien\n";
    for (int i=0; i<5; i++)
    {
        cout << "--------------------------------" << endl;
        cout << "Pasien ke-" << i+1 << endl;
        cout << "Nama Pasien: " << dps[i].namaPasien << endl;
        cout << "Jenis Penyakit: " << dps[i].jenisPenyakit << endl;
        cout << "Alamat Jalan: " << dps[i].alamatPasien.jalan << endl;
        cout << "Alamat Kota: " << dps[i].alamatPasien.kota << endl;
        cout << "Biaya Perawatan: " << dps[i].biayaPerawatan << endl;
        cout << "-------------------------------" << endl;
    }
    break;
    case 2:
    // Menampilkan Total Biaya Seluruh Pasien
    int totalBiaya;
    cout << "\n Total Biaya Seluruh Pasien\n";
    for (int i=0; i<5; i++)
    {
        cout << "Biaya Pasien ke-" << i+1 << endl;
        cout << "Biaya Perawatan: " << dps[i].biayaPerawatan << endl;
        cout << "-------------------------------" << endl;
        totalBiaya = dps[0].biayaPerawatan + dps[1].biayaPerawatan + dps[2].biayaPerawatan + dps[3].biayaPerawatan + dps[4].biayaPerawatan;
    }
    cout << "Total biaya : " << totalBiaya << endl;
    cout << "-----------------------------------" << endl;

    break;
    default :
    cout << "COBA DIPIKIR SECARA LOGIKA !!!!" << endl;
}

cout << "Apakah Kamu Ingin Mengulang?" << endl;
cout << "Jawab (y/t) : " << endl;
cin >> ulangi;

// Increment Counter 
counter++;

}while (ulangi == 'y');

cout << "===PROGRAM INPUT DATA PASIEN SELESAI===";

return 0;


}