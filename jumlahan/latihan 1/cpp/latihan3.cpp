// Latihan 3: Tas Inventaris Senjata
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    // Isi inventaris awal
    vector<string> tas = {"Pedang Kayu", "Perisai Besi"};

    // Memasukkan "Potion Darah" di awal
    tas.insert(tas.begin(), "Potion Darah");

    // Memasukkan "Busur Panah" di tengah (indeks 2)
    tas.insert(tas.begin() + 2, "Busur Panah");

    // Menghapus item di paling akhir karena tas penuh
    tas.pop_back();

    // Tampilkan isi tas akhir
    cout << "Isi tas akhir: [";
    for (size_t i = 0; i < tas.size(); i++) {
        cout << "\"" << tas[i] << "\"";
        if (i < tas.size() - 1) cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
