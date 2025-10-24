#include <iostream>
#include <fstream>
using namespace std;

struct Tanggal {
    int tanggal;
    int bulan;
    int tahun;
};

struct Nilai {
    float uts;
    float uas;
    float tugas;
    float mtk;
    float bindo;
    float bing;
    float ipa;
    float rataRata;
    float totalMapel;
    float nilaiAkhir;
};

struct Mahasiswa {
    string nama;
    string nisn;
    int umur;
    Tanggal tanggal_lahir;
    Nilai nilai;
};

void tambahData(Mahasiswa m[], int total) {
    for (int a = 0; a < total; a++) {
        cout << "\nData Mahasiswa ke-" << a + 1 << endl;
        cout << "Masukkan Nama: ";
        cin.ignore();
        getline(cin, m[a].nama);
        cout << "Masukkan NISN: ";
        cin >> m[a].nisn;

        cout << "Masukkan Umur: ";
        cin >> m[a].umur;

        cout << "Tanggal Lahir (dd mm yyyy): ";
        cin >> m[a].tanggal_lahir.tanggal >> m[a].tanggal_lahir.bulan >> m[a].tanggal_lahir.tahun;

        cout << "Nilai Tugas: ";
        cin >> m[a].nilai.tugas;
        cout << "Nilai UTS: ";
        cin >> m[a].nilai.uts;
        cout << "Nilai UAS: ";
        cin >> m[a].nilai.uas;
        cout << "Nilai MTK: ";
        cin >> m[a].nilai.mtk;
        cout << "Nilai Bindo:";
        cin >> m[a].nilai.bindo;
        cout << "Nilai Bing: ";
        cin >> m[a].nilai.bing;
        cout << "Nilai Ipa: ";
        cin >> m[a].nilai.ipa;

        m[a].nilai.rataRata =(m[a].nilai.tugas + m[a].nilai.uts + m[a].nilai.uas) / 3;

        m[a].nilai.totalMapel =(m[a].nilai.mtk*0.35)+(m[a].nilai.bindo*0.2)+(m[a].nilai.bing*0.2)+(m[a].nilai.ipa*0.25);

        m[a].nilai.nilaiAkhir =(m[a].nilai.tugas * 0.25) + (m[a].nilai.uts * 0.4) + (m[a].nilai.uas * 0.35);
    }
}

void tampilData(Mahasiswa m[], int total) {
    cout << "\n===== DATA MAHASISWA =====\n";
    for (int a = 0; a < total; a++) {
        cout << "\nMahasiswa ke-" << a + 1 << endl;
        cout << "Nama        : " << m[a].nama << endl;
        cout << "NISN        : " << m[a].nisn << endl;
        cout << "Umur        : " << m[a].umur << endl;
        cout << "Tanggal Lahir: "
             << m[a].tanggal_lahir.tanggal << "-"
             << m[a].tanggal_lahir.bulan << "-"
             << m[a].tanggal_lahir.tahun << endl;

        cout << "Rata-rata   : " << m[a].nilai.rataRata << endl;
        cout << "Nilai Akhir : " << m[a].nilai.nilaiAkhir << endl;
    }
}

void simpanFile(Mahasiswa m[], int total) {
    ofstream file("DataMahasiswa.txt");
    if (!file) {
        cout << "File gagal dibuat!\n";
        return;
    }

    file << "===== DATA MAHASISWA =====\n\n";

    for (int a = 0; a < total; a++) {
        file << "Mahasiswa ke-" << a + 1 << endl;
        file << "Nama        : " << m[a].nama << endl;
        file << "NISN        : " << m[a].nisn << endl;
        file << "Umur        : " << m[a].umur << endl;
        file << "Tanggal Lahir: "
             << m[a].tanggal_lahir.tanggal << "-"
             << m[a].tanggal_lahir.bulan << "-"
             << m[a].tanggal_lahir.tahun << endl;
        file << "Rata-rata   : " << m[a].nilai.rataRata << endl;
        file << "Nilai Akhir : " << m[a].nilai.nilaiAkhir << endl;
        file << "-----------------------------\n\n";
    }

    file.close();
    cout << "\nData berhasil disimpan ke file DataMahasiswa.txt\n";
}

void cariSiswa(int total_mahasiswa, Mahasiswa m[]) {
    string cari;
    cout << "\nCari Mahasiswa (Input NISN): ";
    cin >> cari;

    bool ketemu = false;
    for(int a = 0; a < total_mahasiswa; a++) {
        if(m[a].nisn == cari) {
            ketemu = true;
            cout << "Mahasiswa ditemukan!\n";
            cout << "Nama   : " << m[a].nama << endl;
            cout << "Nilai  : " << m[a].nilai.nilaiAkhir << endl;
            break;
        }
    }

    if(!ketemu){
            cout << "NISN tidak ditemukan\n";
    }
}

void rangking(int total, Mahasiswa m[]) {
    for (int a = 0; a < total - 1; a++) {
        for (int b = a + 1; b < total; b++) {
            if (m[b].nilai.nilaiAkhir > m[a].nilai.nilaiAkhir) {
                swap(m[a], m[b]);
            }
        }
    }
    cout << "\nRANKING BERDASARKAN NILAI AKHIR\n";
    for (int a = 0; a < total; a++)
        cout << m[a].nama << "=" << m[a].nilai.nilaiAkhir <<endl;
}

int main() {
    int total;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> total;

    Mahasiswa m[total];

    tambahData(m, total);
    tampilData(m, total);
    simpanFile(m, total);
    cariSiswa(total,m);
    rangking(total,m);
    simpanFile(total, m);


}
