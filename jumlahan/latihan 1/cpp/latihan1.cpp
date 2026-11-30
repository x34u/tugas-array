// Latihan 1: Antrean Loket Tiket
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    // Antrean awal
    vector<string> antrean = {"Budi", "Siti"};

    // "Roni" menyusul ke paling depan
    antrean.insert(antrean.begin(), "Roni");

    // "Dewi" menyusul ke paling belakang
    antrean.push_back("Dewi");

    // Melayani (menghapus) antrean paling depan
    antrean.erase(antrean.begin());

    // Tampilkan hasil
    cout << "Hasil antrean: [";
    for (size_t i = 0; i < antrean.size(); i++) {
        cout << "\"" << antrean[i] << "\"";
        if (i < antrean.size() - 1) cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
