#include <iostream>
#include <string>

using namespace std;

// 1. STRUKTUR DATA MAHASISWA
struct Mahasiswa {
    string nama;
    string nim;
    string jurusan;
    double ipk;
};

// Batas maksimal data mahasiswa yang bisa ditampung di array
const int MAX_MHS = 100; 
Mahasiswa daftarMhs[MAX_MHS];
int jumlahData = 0; // Menyimpan jumlah mahasiswa yang sudah terdaftar

// 2. FUNGSI & PROSEDUR CRUD

// [CREATE] Prosedur Tambah Data
void tambahData() {
    if (jumlahData >= MAX_MHS) {
        cout << "\n[!] Memori penuh, tidak bisa menambah data lagi." << endl;
        return;
    }
    
    cout << "\n=== TAMBAH DATA MAHASISWA ===" << endl;
    cout << "Masukkan NIM      : ";
    cin >> daftarMhs[jumlahData].nim;
    
    // Cek apakah NIM sudah ada (tidak boleh duplikat)
    for (int i = 0; i < jumlahData; i++) {
        if (daftarMhs[i].nim == daftarMhs[jumlahData].nim) {
            cout << "[!] NIM sudah terdaftar! Gagal menambah data." << endl;
            return;
        }
    }

    cout << "Masukkan Nama     : ";
    cin.ignore();
    getline(cin, daftarMhs[jumlahData].nama);
    
    cout << "Masukkan Jurusan  : ";
    getline(cin, daftarMhs[jumlahData].jurusan);
    
    cout << "Masukkan IPK      : ";
    cin >> daftarMhs[jumlahData].ipk;
    
    jumlahData++; // Tambah hitungan total mahasiswa
    cout << "[+] Data berhasil ditambahkan!" << endl;
}

// [READ] Prosedur Tampilkan Semua Data
void tampilkanData() {
    if (jumlahData == 0) {
        cout << "\n[!] Belum ada data mahasiswa." << endl;
        return;
    }
    
    cout << "\n==================== DAFTAR MAHASISWA ====================" << endl;
    cout << "No\tNIM\t\tNama\t\tJurusan\t\tIPK" << endl;
    cout << "----------------------------------------------------------" << endl;
    for (int i = 0; i < jumlahData; i++) {
        cout << (i + 1) << "\t" 
             << daftarMhs[i].nim << "\t" 
             << daftarMhs[i].nama << "\t\t" 
             << daftarMhs[i].jurusan << "\t\t" 
             << daftarMhs[i].ipk << endl;
    }
    cout << "==========================================================" << endl;
}

// [UPDATE] Prosedur Ubah Data Berdasarkan NIM
void ubahData() {
    if (jumlahData == 0) {
        cout << "\n[!] Belum ada data untuk diubah." << endl;
        return;
    }

    string cariNim;
    cout << "\n=== UBAH DATA MAHASISWA ===" << endl;
    cout << "Masukkan NIM mahasiswa yang ingin diubah: ";
    cin >> cariNim;

    for (int i = 0; i < jumlahData; i++) {
        if (daftarMhs[i].nim == cariNim) {
            cout << "\nData ditemukan! Masukkan data baru:" << endl;
            cout << "Nama Baru    : ";
            cin.ignore();
            getline(cin, daftarMhs[i].nama);
            cout << "Jurusan Baru : ";
            getline(cin, daftarMhs[i].jurusan);
            cout << "IPK Baru     : ";
            cin >> daftarMhs[i].ipk;
            
            cout << "[+] Data berhasil diperbarui!" << endl;
            return;
        }
    }
    cout << "[!] Mahasiswa dengan NIM " << cariNim << " tidak ditemukan." << endl;
}

// [DELETE] Prosedur Hapus Data Berdasarkan NIM
void hapusData() {
    if (jumlahData == 0) {
        cout << "\n[!] Belum ada data untuk dihapus." << endl;
        return;
    }

    string cariNim;
    cout << "\n=== HAPUS DATA MAHASISWA ===" << endl;
    cout << "Masukkan NIM mahasiswa yang ingin dihapus: ";
    cin >> cariNim;

    for (int i = 0; i < jumlahData; i++) {
        if (daftarMhs[i].nim == cariNim) {
            // Menggeser data array ke kiri untuk menutup celah data yang dihapus
            for (int j = i; j < jumlahData - 1; j++) {
                daftarMhs[j] = daftarMhs[j + 1];
            }
            jumlahData--; // Kurangi hitungan total mahasiswa
            cout << "[-] Data mahasiswa berhasil dihapus!" << endl;
            return;
        }
    }
    cout << "[!] Mahasiswa dengan NIM " << cariNim << " tidak ditemukan." << endl;
}

// 3. FUNGSI UTAMA (MAIN)
int main() {
    int pilihan;

    // Perulangan Menu menggunakan While Loop
    while (true) {
        cout << "\n===== MENU UTAMA CRUD MAHASISWA =====" << endl;
        cout << "1. Tambah Mahasiswa (Create)" << endl;
        cout << "2. Tampilkan Semua Mahasiswa (Read)" << endl;
        cout << "3. Ubah Data Mahasiswa (Update)" << endl;
        cout << "4. Hapus Mahasiswa (Delete)" << endl;
        cout << "5. Keluar Aplikasi" << endl;
        cout << "Pilih Menu (1-5): ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                tambahData();
                break;
            case 2:
                tampilkanData();
                break;
            case 3:
                ubahData();
                break;
            case 4:
                hapusData();
                break;
            case 5:
                cout << "\nTerima kasih! Program selesai." << endl;
                return 0; // Keluar dari program
            default:
                cout << "\n[!] Pilihan tidak valid. Silakan coba lagi." << endl;
        }
    }
    return 0;
}