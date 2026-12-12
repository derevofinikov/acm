#include <iostream>
#include <algorithm>
using namespace std;

long long step(long long n, long long p, long long m){
    if (p == 0) return 1;
    if (p % 2 == 1) {
        return step(n, p-1, m) * n  % m;

    } else{
        long long r1 = step(n, p/2, m);
        return r1 * r1 % m;
    }
}

int main(){
    long long n,p,m;
    cin >> n >> m >> p;
    long long np = step(n,p,m);
    cout << np << endl;
    return 0;
}
