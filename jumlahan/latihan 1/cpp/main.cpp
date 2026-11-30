#include <iostream>
#include <vector>
#include <string>

using namespace std;

void printVector(const string& label, const vector<string>& vec) {
    cout << label << ": [";
    for (size_t i = 0; i < vec.size(); i++) {
        cout << "\"" << vec[i] << "\"";
        if (i < vec.size() - 1) cout << ", ";
    }
    cout << "]" << endl;
}

int main() {
    cout << "=== LATIHAN 1: Antrean Loket Tiket ===" << endl;
    vector<string> antrean = {"Budi", "Siti"};
    antrean.insert(antrean.begin(), "Roni");
    antrean.push_back("Dewi");
    antrean.erase(antrean.begin());
    printVector("Hasil antrean", antrean);

    cout << "\n=== LATIHAN 2: Daftar Lagu di HP ===" << endl;
    vector<string> lagu = {"Ini Abadi", "Monokrom"};
    lagu.insert(lagu.begin() + 1, "everything u are");
    lagu.push_back("Aitakatta");
    lagu.erase(lagu.begin());
    printVector("Sisa lagu", lagu);

    cout << "\n=== LATIHAN 3: Tas Inventaris Senjata ===" << endl;
    vector<string> tas = {"Pedang Kayu", "Perisai Besi"};
    tas.insert(tas.begin(), "Potion Darah");
    tas.insert(tas.begin() + 2, "Busur Panah");
    tas.pop_back();
    printVector("Isi tas akhir", tas);

    return 0;
}
