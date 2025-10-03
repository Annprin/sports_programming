#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const long long int P = 1000000007;
const long long int N = 400001;
int f[N], fi[N];

long long int mul(long long int a, long long int b) {
    return a * b % P;
}

long long int bp(long long int a, long long int b) {
    long long int r = 1;
    while (b) {
        if (b & 1) { // b % 2 == 1
            r = mul(r, a);
        }
        a = mul(a, a);
        b >>= 1; // b /= 2
    }
    return r;
}

long long int dv(long long int a, long long int b) {
    return mul(a, bp(b, P - 2));
}

long long int comb(long long int n, long long int k) {
    return mul(f[n], mul(fi[n - k], fi[k]));
    // or dv(f[n], mul (f[n - k], f[k]))
}

void Cnk_init() {
    f[0] = fi[0] = 1;
    for (int i = 1; i < N; ++i) {
        f[i] = mul(f[i - 1], i);
        fi[i] = dv(1, f[i]);
    }
}

long long int add(long long int a, long long int b) {
    return (a + b) % P;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.precision(20);
    long long int n;
    cin >> n;
    Cnk_init();
    long long int sum = 0;
    for (long long int i = 0; i <= n; ++i) {
        long long int a_i;
        cin >> a_i;
        sum = add(sum, comb(i + a_i, i + 1));
    }
    cout << sum;
}