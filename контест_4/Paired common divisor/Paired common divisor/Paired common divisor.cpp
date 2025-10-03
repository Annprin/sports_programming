#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

long long int find_simple(long long int x, long long int nod) {
    for (int i = 2; i * i <= x; ++i) {
        if (nod % i == 0) {
            return i;
        }
        while (x % i == 0) {
            x /= i;
        }
    }
    if (x > 1) {
        if (nod % x == 0) {
            return x;
        }
    }
    return 1;
}

long long gcd(long long int a, long long int b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}

long long lcm(long long int a, long long int b) {
    return a / gcd(a, b) * b;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.precision(20);
    int n;
    cin >> n;
    long long int nok;
    long long int a, b;
    cin >> a >> b;
    long long int nod = lcm(a, b);
    for (int i = 1; i < n; ++i) {
        cin >> a >> b;
        nok = lcm(a, b);
        nod = gcd(nod, nok);
        if (nod == 1) {
            cout << -1 << endl;
            return 0;
        }
    }
    long long int res = max(find_simple(a, nod), find_simple(b, nod));
    cout << res;
}

