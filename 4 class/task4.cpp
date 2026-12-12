#include <iostream>

using namespace std;

void go(int k, int from, int to, int aux) {
    if (k == 0) return;
    go(k - 1, from, aux, to);
    cout << k << ' ' << from << ' ' << to << '\n';
    go(k - 1, aux, to, from);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    go(n, 1, 3, 2);
    return 0;
}
