#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int mul(int a, int b, int P) {
    long long int tmp = a;
    int res = tmp * b % P;
    return res;
}

int bp(int a, int b, int P) {
    int r = 1;
    while (b) {
        if (b & 1) { // b % 2 == 1
            r = mul(r, a, P);
        }
        a = mul(a, a, P);
        b >>= 1; // b /= 2
    }
    return r;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        int a, b, p;
        cin >> a >> b >> p;
        if (a % p == 0) {
            if (b % p == 0) {
                cout << "Any" << endl;
            }
            else {
                cout << "-1" << endl;
            }
            continue;
        }
        int res = mul(-b, bp(a, p - 2, p), p);
        if (res < 0) {
            res += p;
        }
        //res = dv(b, a, p);
        cout << res << endl;
    }
}
