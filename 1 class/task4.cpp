#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int k = 1;
    for (int i = 0; i < n; ++i){
        k *= 2;
    }
    cout << k - n -1;
}
