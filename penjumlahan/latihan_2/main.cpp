#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> a = {1, 2, 3, 4};
    vector<int> b = {5, 6, 7, 8};
    vector<int> hasil(a.size());

    for (size_t i = 0; i < a.size(); i++) {
        hasil[i] = a[i] + b[i];
    }

    for (int x : hasil) {
        cout << x << " ";
    }
    cout << endl;
    return 0;
}
