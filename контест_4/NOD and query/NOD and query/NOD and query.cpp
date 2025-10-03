#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

long long int gcd(long long int a, long long int b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}

int main()
{
    int n, q;
    cin >> n >> q;
    vector<long long int> a(n);
    long long int d, subd;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    d = a[0];
    if (n == 1) {
        for (int i = 0; i < q; ++i) {
            long long int x;
            cin >> x;
            long long int res = a[0] + x;
            cout << res << " ";
        }
        return 0;
    }
    for (int i = 1; i < n; ++i) {
        d = gcd(d, a[i]);
    }
    subd = abs(a[1] - a[0]) / d;
    for (int i = 2; i < n; ++i) {
        long long int sub = abs(a[i - 1] - a[i]) / d;
        subd = gcd(subd, sub);
    }
    //cout << d << " " << subd << endl;
    for (int i = 0; i < q; ++i) {
        long long int x;
        cin >> x;
        cout << gcd(a[0] + x, subd * d) << " ";

    }
}
