#include <iostream>
using namespace std;
const int max_n = 1e6;
int cnt[max_n];

int main(){
    long long n;
    cin >> n;
    for (int i = 0; i<n; i += 1){
        int x;
        cin >> x;
        cnt[x] += 1;
    }
    for (int i = max_n; i >= 0; i -= 1){
        while (cnt[i] > 0){
            cout << i << " ";
            cnt[i] -= 1;
        }
    }
    return 0;
}
