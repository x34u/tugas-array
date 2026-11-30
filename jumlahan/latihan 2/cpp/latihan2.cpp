// LATIHAN 2: Daftar Nama Produk (Search & Filter)
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    vector<string> produk = {"Laptop", "Mouse", "Keyboard", "Monitor", "Headset"};
    string target = "Keyboard";

    // 1. Cari apakah produk "Keyboard" ada di dalam daftar
    int indexDitemukan = -1;
    for (size_t i = 0; i < produk.size(); i++) {
        if (produk[i] == target) {
            indexDitemukan = i;
            break;
        }
    }

    if (indexDitemukan != -1) {
        cout << "Produk \"" << target << "\" ditemukan pada index ke-" << indexDitemukan << endl;
    } else {
        cout << "Produk \"" << target << "\" tidak ditemukan" << endl;
    }

    // 2. Filter nama produk yang memiliki panjang nama lebih dari 5 karakter (x.length() > 5)
    vector<string> produkFilter;
    for (const string& x : produk) {
        if (x.length() > 5) {
            produkFilter.push_back(x);
        }
    }

    cout << "Produk dengan panjang nama > 5 karakter: [";
    for (size_t i = 0; i < produkFilter.size(); i++) {
        cout << "\"" << produkFilter[i] << "\"";
        if (i < produkFilter.size() - 1) cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
