#include <iostream>
#include <vector>
#include <algorithm>
using ll = long long;
using namespace std;

int main() {
    int n;
    cin >> n;
    vector <ll> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    sort(a.begin(), a.end());
    ll l = 0;
    for (int i = 2; i < n; ++i){
        int j = 0, k = i - 1;
        while (j < k) {
            if (a[j] + a[k] > a[i]) {
                l += (k - j);
                k -= 1;
            } else {
                j += 1;
            }
        }
    }
    cout << l << endl;
    return 0;
}
