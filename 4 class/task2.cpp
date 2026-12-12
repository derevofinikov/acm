#include <iostream>
#include <algorithm>
using namespace std;

long long gcd (long long a,long long b){
    if (a < b){
        swap(a,b);
    } 
    if (b == 0){
        return a;
    } else {
        return gcd(b,a%b);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    long long a,b;
    cin >> a >> b;
    long long g = gcd(a,b);
    long long l = (a*b) / g;
    cout << l - g << endl;
    return 0;
}
