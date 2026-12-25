#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (long long k = 1; k <= n; ++k) {
        long long total_positions = k * k;
        long long total_pairs = (total_positions * (total_positions - 1)) / 2;
        long long attacking_pairs = 0;

        if (k >= 3) {
            attacking_pairs = 4 * (k - 1) * (k - 2);
        }

        cout << total_pairs - attacking_pairs << endl;
    }

    return 0;
}
