#include <iostream>
using namespace std;

struct tgl {
    int hari;
    int bulan;
    int tahun;
};

struct nilai {
    float uts;
    float uas;
    float tugas;
};

struct mahasiswa {
    string nama;
    int umur;
    string jurusan;
    tgl tanggal_lahir;
    nilai nilaiMahasiswa;
};

void input(int total, mahasiswa m[]) {
    for(int a = 0; a < total; a++) {
        cout << "\n** Masukkan Data Mahasiswa Ke-" << a+1 << " **\n";

        cout << "Masukkan nama        : ";
        cin >> m[a].nama;
        cout << "Masukkan umur        : ";
        cin >> m[a].umur;
        cout << "Masukkan jurusan     : ";
        cin >> m[a].jurusan;

        cout << "Masukkan tanggal lahir : ";
        cin >> m[a].tanggal_lahir.hari;
        cout << "Masukkan bulan lahir   : ";
        cin >> m[a].tanggal_lahir.bulan;
        cout << "Masukkan tahun lahir   : ";
        cin >> m[a].tanggal_lahir.tahun;

        cout << "Masukkan nilai UTS    : ";
        cin >> m[a].nilaiMahasiswa.uts;
        cout << "Masukkan nilai UAS    : ";
        cin >> m[a].nilaiMahasiswa.uas;
        cout << "Masukkan nilai Tugas  : ";
        cin >> m[a].nilaiMahasiswa.tugas;
    }
}

void output(int total, mahasiswa m[]) {
    for(int a = 0; a < total; a++) {
        cout << "\n** DATA MAHASISWA KE-" << a+1 << " **\n";
        cout << "Nama         : " << m[a].nama << endl;
        cout << "Umur         : " << m[a].umur << endl;
        cout << "Jurusan      : " << m[a].jurusan << endl;
        cout << "Tanggal Lahir: "
             << m[a].tanggal_lahir.hari << "-"
             << m[a].tanggal_lahir.bulan << "-"
             << m[a].tanggal_lahir.tahun << endl;
        cout << "Nilai UTS    : " << m[a].nilaiMahasiswa.uts << endl;
        cout << "Nilai UAS    : " << m[a].nilaiMahasiswa.uas << endl;
        cout << "Nilai Tugas  : " << m[a].nilaiMahasiswa.tugas << endl;
    }
}

int main() {
    int total;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> total;

    mahasiswa m[36];
    input(total, m);
    output(total, m);

    return 0;
}
