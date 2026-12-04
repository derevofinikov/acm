#include <iostream>
using namespace std;
using t = long long;

int main() {
    int k;
    t x, y;
    cin >> k >> x >> y;

    if (k == 0) {
        cout << x << endl;
        return 0;
    }
    if (k == 1) {
        cout << y << endl;
        return 0;
    }

    t a = x, b = y, c;
    for (int i = 2; i <= k; ++i) {
        c = a + b;
        a = b;
        b = c;
    }
    cout << b << endl;
    return 0;
}
