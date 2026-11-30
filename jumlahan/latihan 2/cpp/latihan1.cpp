// LATIHAN 1: Nilai Ujian Siswa (Search & Filter)
#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> nilai = {60, 85, 40, 90, 75, 50, 95};
    int target = 85;

    // 1. Cari apakah nilai 85 ada di dalam data
    int indexDitemukan = -1;
    for (size_t i = 0; i < nilai.size(); i++) {
        if (nilai[i] == target) {
            indexDitemukan = i;
            break;
        }
    }

    if (indexDitemukan != -1) {
        cout << "Nilai " << target << " ditemukan pada index ke-" << indexDitemukan << endl;
    } else {
        cout << "Nilai " << target << " tidak ditemukan" << endl;
    }

    // 2. Saring nilai yang termasuk kategori lulus (nilai >= 75) ke array baru
    vector<int> nilaiLulus;
    for (int n : nilai) {
        if (n >= 75) {
            nilaiLulus.push_back(n);
        }
    }

    cout << "Daftar nilai yang lulus (>= 75): [";
    for (size_t i = 0; i < nilaiLulus.size(); i++) {
        cout << nilaiLulus[i];
        if (i < nilaiLulus.size() - 1) cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
