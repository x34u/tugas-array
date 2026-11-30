#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>

using namespace std;

int main() {
    vector<int> suhu = {-3, 5, 0, -12, 8, 15, -1, 22};

    vector<int> asc = suhu;
    sort(asc.begin(), asc.end());

    vector<int> desc = suhu;
    sort(desc.begin(), desc.end(), greater<int>());

    cout << "ascending: ";
    for (int x : asc) cout << x << " ";
    cout << endl;

    cout << "descending: ";
    for (int x : desc) cout << x << " ";
    cout << endl;

    return 0;
}
