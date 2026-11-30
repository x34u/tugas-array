#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int main() {
    vector<int> angka = {10, 20, 30, 40, 50};
    int total = accumulate(angka.begin(), angka.end(), 0);
    cout << "total: " << total << endl;
    return 0;
}
