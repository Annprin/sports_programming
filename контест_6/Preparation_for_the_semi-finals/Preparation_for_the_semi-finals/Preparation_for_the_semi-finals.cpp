#include <vector>
#include <iostream>

using namespace std;

int main()
{
    int n, c;
    cin >> n >> c;
    vector<int> a(n), b(n);
    for (int i = 1; i < n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i < n; ++i) {
        cin >> b[i];
    }
    vector<long long int> go(n), taxi(n);
    go[1] = a[1];
    taxi[1] = b[1] + c;

    for (int i = 2; i < n; ++i) {
        go[i] = go[i - 1] + a[i] < taxi[i - 1] + a[i] ? go[i - 1] + a[i] : taxi[i - 1] + a[i];
        taxi[i] = go[i - 1] + b[i] + c < taxi[i - 1] + b[i] ? go[i - 1] + b[i] + c : taxi[i - 1] + b[i];
    }
    for (int i = 0; i < n; ++i) {
        long long int val = min(go[i], taxi[i]);
        cout << val << " ";
    }
}