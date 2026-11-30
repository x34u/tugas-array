// Latihan 2: Daftar Lagu di HP
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    // Daftar lagu awal
    vector<string> lagu = {"Ini Abadi", "Monokrom"};

    // Menyisipkan "everything u are" di indeks 1
    lagu.insert(lagu.begin() + 1, "everything u are");

    // Menambahkan "Aitakatta" di paling akhir
    lagu.push_back("Aitakatta");

    // Menghapus lagu di urutan paling awal
    lagu.erase(lagu.begin());

    // Cetak sisa lagu
    cout << "Sisa lagu: [";
    for (size_t i = 0; i < lagu.size(); i++) {
        cout << "\"" << lagu[i] << "\"";
        if (i < lagu.size() - 1) cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
