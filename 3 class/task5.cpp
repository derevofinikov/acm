#include <iostream>
#include <algorithm>
using namespace std;

using ll = long long;

ll n, w, h;
bool fit(ll S, ll a, ll b) {
    ll per = S / a;
    if (per == 0) return false;
    ll rows = (n + per - 1) / per;
    return rows * b <= S;  
}

bool ok(ll S) {
    return fit(S, w, h) || fit(S, h, w);
}

int main() {
    cin >> n >> w >> h;

    ll L = max(w, h);
    ll R = n * max(w, h);

    while (L < R) {
        ll M = L + (R - L) / 2;
        if (ok(M)) R = M;
        else       L = M + 1;
    }

    cout << L;
    return 0;
}