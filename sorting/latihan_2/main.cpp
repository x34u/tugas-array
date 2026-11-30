#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <functional>

using namespace std;

int main() {
    vector<string> produk = {"laptop", "mouse", "keyboard", "monitor", "headset"};

    vector<string> asc = produk;
    sort(asc.begin(), asc.end());

    vector<string> desc = produk;
    sort(desc.begin(), desc.end(), greater<string>());

    cout << "ascending: ";
    for (const string& x : asc) cout << x << " ";
    cout << endl;

    cout << "descending: ";
    for (const string& x : desc) cout << x << " ";
    cout << endl;

    return 0;
}
