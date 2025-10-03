#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int mul(int a, int b, int P) {
    return int((long long)a * b % P);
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
    cout.precision(20);
    int n;
    cin >> n;
    vector <int> color(n + 2);
    color[0] = color[1] = 1;
    int max_color = 0;
    for (int i = 2; i * i < n + 2; ++i) {
        int k = 0;
        if (color[i] == 0) {
            for (int j = i * i; j < n + 2; j += i) {
                color[j] = k + 1;
            }
            max_color = k + 1;
        }
    }
    cout << max_color + 1 << endl;
    for (int i = 2; i < n + 2; ++i) {
        cout << color[i] + 1 << " ";
    }
}
