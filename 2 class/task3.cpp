#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main(){
    long long x1,y1,r1,x2,y2,r2,dist;
    cin >> x1 >> y1 >> r1;
    cin >> x2 >> y2 >> r2;
    long long dx = x1 - x2;
    long long dy = y1 - y2;
    long long d2 = dx*dx + dy*dy;

     long long sum_r = r1 + r2;
    long long diff_r = r1 - r2;
    long long sum_r2 = sum_r * sum_r;
    long long diff_r2 = diff_r * diff_r;

    //   
    if (d2 <= sum_r2 && d2 >= diff_r2) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
    return 0;
}
