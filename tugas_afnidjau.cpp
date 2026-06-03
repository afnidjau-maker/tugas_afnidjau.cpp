#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// CLASS MAHASISWA
class DataMahasiswa {
public:
    string nama;
    string nim;
    float tugas;
    float uts;
    float uas;

    float nilaiAkhir() {
        return (0.20 * tugas) +
               (0.30 * uts) +
               (0.50 * uas);
    }

    float rataNilai() {
        return (tugas + uts + uas) / 3;
    }
};

// Menampilkan identitas mahasiswa
void tampilIdentitas(DataMahasiswa mhs) {
    cout << "\n================================";
    cout << "\n      PROFIL MAHASISWA";
    cout << "\n================================";
    cout << "\nNama         : " << mhs.nama;
    cout << "\nNIM          : " << mhs.nim;
    cout << "\nNilai Tugas  : " << mhs.tugas;
    cout << "\nNilai UTS    : " << mhs.uts;
    cout << "\nNilai UAS    : " << mhs.uas;
    cout << "\n================================\n";
}

// Menampilkan nilai akhir
void tampilNilaiAkhir(DataMahasiswa mhs) {
    cout << fixed << setprecision(2);

    cout << "\nNilai Akhir Mahasiswa : "
         << mhs.nilaiAkhir() << endl;
}

// Menampilkan rata-rata
void tampilRataRata(DataMahasiswa mhs) {
    cout << fixed << setprecision(2);

    cout << "\nRata-rata Nilai : "
         << mhs.rataNilai() << endl;
}

// Edit data nilai
void ubahNilai(DataMahasiswa &mhs) {
    cout << "\nMasukkan Nilai Tugas Baru : ";
    cin >> mhs.tugas;

    cout << "Masukkan Nilai UTS Baru   : ";
    cin >> mhs.uts;

    cout << "Masukkan Nilai UAS Baru   : ";
    cin >> mhs.uas;

    cout << "\nData nilai berhasil diperbarui.\n";
}

// Menampilkan grade
void tampilHurufMutu(DataMahasiswa mhs) {
    float akhir = mhs.nilaiAkhir();

    cout << "\nGrade Mahasiswa : ";

    if (akhir >= 85)
        cout << "A";
    else if (akhir >= 75)
        cout << "B";
    else if (akhir >= 65)
        cout << "C";
    else if (akhir >= 50)
        cout << "D";
    else
        cout << "E";

    cout << endl;
}

// Menampilkan status
void statusMahasiswa(DataMahasiswa mhs) {
    if (mhs.nilaiAkhir() >= 75)
        cout << "\nStatus : LULUS\n";
    else
        cout << "\nStatus : TIDAK LULUS\n";
}

// Reset nilai
void hapusNilai(DataMahasiswa &mhs) {
    mhs.tugas = 0;
    mhs.uts = 0;
    mhs.uas = 0;

    cout << "\nSemua nilai telah direset.\n";
}

int main() {

    DataMahasiswa mahasiswa;

    // DATA MAHASISWA
    mahasiswa.nama = "Nur'Afni A.Mohammad Djau";
    mahasiswa.nim = "F401125041";
    mahasiswa.tugas = 90;
    mahasiswa.uts = 89;
    mahasiswa.uas = 93;

    int pilihan;

    do {
        cout << "\n================================";
        cout << "\n   SISTEM INFORMASI AKADEMIK";
        cout << "\n================================";
        cout << "\n1. Lihat Data Mahasiswa";
        cout << "\n2. Hitung Nilai Akhir";
        cout << "\n3. Hitung Rata-rata";
        cout << "\n4. Ubah Nilai";
        cout << "\n5. Cek Kelulusan";
        cout << "\n6. Tampilkan Grade";
        cout << "\n7. Reset Nilai";
        cout << "\n8. Keluar";
        cout << "\n================================";
        cout << "\nPilih Menu : ";
        cin >> pilihan;

        switch (pilihan) {

        case 1:
            tampilIdentitas(mahasiswa);
            break;

        case 2:
            tampilNilaiAkhir(mahasiswa);
            break;

        case 3:
            tampilRataRata(mahasiswa);
            break;

        case 4:
            ubahNilai(mahasiswa);
            break;

        case 5:
            statusMahasiswa(mahasiswa);
            break;

        case 6:
            tampilHurufMutu(mahasiswa);
            break;

        case 7:
            hapusNilai(mahasiswa);
            break;

        case 8:
            cout << "\nProgram Berakhir. Terima Kasih.\n";
            break;

        default:
            cout << "\nMenu tidak tersedia!\n";
        }

    } while (pilihan != 8);

    return 0;
}