// LATIHAN 3: Pengukuran Suhu (Search & Filter)
#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> suhu = {-3, 5, 0, -12, 8, 15, -1, 22};
    int target = 0;

    // 1. Cari apakah nilai 0 ada di dalam array data
    int indexDitemukan = -1;
    for (size_t i = 0; i < suhu.size(); i++) {
        if (suhu[i] == target) {
            indexDitemukan = i;
            break;
        }
    }

    if (indexDitemukan != -1) {
        cout << "Nilai " << target << " ditemukan pada index ke-" << indexDitemukan << endl;
    } else {
        cout << "Nilai " << target << " tidak ditemukan" << endl;
    }

    // 2. Filter hanya nilai suhu yang positif (> 0)
    vector<int> suhuPositif;
    for (int x : suhu) {
        if (x > 0) {
            suhuPositif.push_back(x);
        }
    }

    cout << "Nilai suhu yang positif (> 0): [";
    for (size_t i = 0; i < suhuPositif.size(); i++) {
        cout << suhuPositif[i];
        if (i < suhuPositif.size() - 1) cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
