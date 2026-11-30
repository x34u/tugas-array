#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>

using namespace std;

int main() {
    vector<int> nilai = {60, 85, 40, 90, 75, 50, 95};

    vector<int> asc = nilai;
    sort(asc.begin(), asc.end());

    vector<int> desc = nilai;
    sort(desc.begin(), desc.end(), greater<int>());

    cout << "ascending: ";
    for (int x : asc) cout << x << " ";
    cout << endl;

    cout << "descending: ";
    for (int x : desc) cout << x << " ";
    cout << endl;

    return 0;
}
