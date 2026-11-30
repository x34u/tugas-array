#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    cout << "=== LATIHAN 1: Nilai Ujian Siswa ===" << endl;
    vector<int> nilai = {60, 85, 40, 90, 75, 50, 95};
    int target1 = 85;
    int idx1 = -1;
    for (size_t i = 0; i < nilai.size(); i++) {
        if (nilai[i] == target1) { idx1 = i; break; }
    }
    if (idx1 != -1) cout << "Nilai " << target1 << " ditemukan pada index ke-" << idx1 << endl;
    else cout << "Nilai " << target1 << " tidak ditemukan" << endl;

    vector<int> nilaiLulus;
    for (int n : nilai) { if (n >= 75) nilaiLulus.push_back(n); }
    cout << "Daftar nilai yang lulus (>= 75): [";
    for (size_t i = 0; i < nilaiLulus.size(); i++) {
        cout << nilaiLulus[i] << (i < nilaiLulus.size() - 1 ? ", " : "");
    }
    cout << "]" << endl;


    cout << "\n=== LATIHAN 2: Daftar Nama Produk ===" << endl;
    vector<string> produk = {"Laptop", "Mouse", "Keyboard", "Monitor", "Headset"};
    string target2 = "Keyboard";
    int idx2 = -1;
    for (size_t i = 0; i < produk.size(); i++) {
        if (produk[i] == target2) { idx2 = i; break; }
    }
    if (idx2 != -1) cout << "Produk \"" << target2 << "\" ditemukan pada index ke-" << idx2 << endl;
    else cout << "Produk \"" << target2 << "\" tidak ditemukan" << endl;

    vector<string> produkFilter;
    for (const string& x : produk) { if (x.length() > 5) produkFilter.push_back(x); }
    cout << "Produk dengan panjang nama > 5 karakter: [";
    for (size_t i = 0; i < produkFilter.size(); i++) {
        cout << "\"" << produkFilter[i] << "\"" << (i < produkFilter.size() - 1 ? ", " : "");
    }
    cout << "]" << endl;


    cout << "\n=== LATIHAN 3: Pengukuran Suhu ===" << endl;
    vector<int> suhu = {-3, 5, 0, -12, 8, 15, -1, 22};
    int target3 = 0;
    int idx3 = -1;
    for (size_t i = 0; i < suhu.size(); i++) {
        if (suhu[i] == target3) { idx3 = i; break; }
    }
    if (idx3 != -1) cout << "Nilai " << target3 << " ditemukan pada index ke-" << idx3 << endl;
    else cout << "Nilai " << target3 << " tidak ditemukan" << endl;

    vector<int> suhuPositif;
    for (int x : suhu) { if (x > 0) suhuPositif.push_back(x); }
    cout << "Nilai suhu yang positif (> 0): [";
    for (size_t i = 0; i < suhuPositif.size(); i++) {
        cout << suhuPositif[i] << (i < suhuPositif.size() - 1 ? ", " : "");
    }
    cout << "]" << endl;

    return 0;
}
