#include <iostream>
#include <string>

using namespace std;

// Variabel Global
int a;
int b;
int hasil;

// input
void inputNilai() {
    cout << "Masukkan Nilai a: ";
    cin >> a;
    cout << "Masukkan Nilai b: ";
    cin >> b;
}

// proses
int tambah() {
    int hasil = a + b;
    return hasil;
}

// output
void tampil() {
    cout << "Hasil : " << tambah() << endl;
}
// ini adalah main
int main() {
    inputNilai(); 
    tampil();     
    
    return main();     
}