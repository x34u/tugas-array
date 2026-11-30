#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> skor = {12, 7, 15, 4, 20, 9};
    int total_genap = 0;

    for (int x : skor) {
        if (x % 2 == 0) {
            total_genap += x;
        }
    }

    cout << "total genap: " << total_genap << endl;
    return 0;
}
