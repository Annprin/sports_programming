#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;
#define all(x) (x).begin(), (x).end()

long long int up(long long int n, long long int k) {
    return n * (n + 1) / 2;
}

long long int down(long long int n, long long int k) {
    return n * (2 * k - n - 1) / 2;
}

long long int myBinSearch(long long int k, long long int n, long long int x, long long int (*f)(long long int n, long long int k)) {
    int L = -1, R = n;
    while (R - L > 1) {
        long long int m = (R + L) / 2;
        if (f(m, k) < x) {
            L = m;
        }
        else {
            R = m;
        }
    }
    return R;
}

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        long long int k, x;
        cin >> k >> x;
        long long int res;
        if (k * (k + 1) / 2 >= x) {
            res = myBinSearch(k, k, x, up);
        }
        else {
            x -= k * (k + 1) / 2;
            res = myBinSearch(k, k - 1, x, down) + k;
        }
        std::cout << res << endl;
    }
}