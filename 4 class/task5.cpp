#include <iostream>
#include <vector>
using namespace std;

vector<int> ans;
vector<int> st; // 0 или 1 в клетке i (индексы 1..n)

void flip(int x) {
    st[x] ^= 1;
    ans.push_back(st[x] ? x : -x);
}

// Ставит фишки в 1..k (из состояния, где 1..k пусты)
void put_all(int k);
// Снимает фишки с 1..k (когда 1..k заполнены, а левее/правее не мешают)
void take_all(int k);

void put_all(int k) {
    if (k == 0) return;
    if (k == 1) {
        if (!st[1]) flip(1);
        return;
    }
    put_all(k - 1);   // заполнили 1..k-1 (самая левая фишка в 1)
    take_all(k - 2);  // убрали 1..k-2, чтобы самой левой стала k-1
    if (!st[k]) flip(k); // теперь k == (k-1) + 1, ставим фишку в k!
    put_all(k - 1);   // снова заполняем 1..k-1
}

void take_all(int k) {
    if (k == 0) return;
    if (k == 1) {
        if (st[1]) flip(1);
        return;
    }
    take_all(k - 1);
    if (st[k]) flip(k);
    put_all(k - 1);
}

int main() {
    int n;
    cin >> n;
    st.assign(n + 2, 0);
    put_all(n);
    for (int i = 0; i < (int)ans.size(); ++i)
        cout << ans[i] << (i + 1 == (int)ans.size() ? "" : " ");
    cout << '\n';
}
