#include <iostream>
using namespace std;

void rnums(int n){
    if (n == 0){
        return;
    }
    int x;
    cin >> x;
    rnums(n - 1);
    cout << x << " ";
}

int main(){
    ios_base::sync_with_stdio(false);
    int n;
    cin >> n;
    rnums(n);
}
