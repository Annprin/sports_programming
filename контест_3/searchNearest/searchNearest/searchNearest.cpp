#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
#define all(x) (x).begin(), (x).end()

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, K;
    cin >> N >> K;
    vector<long long int> a(N);
    for (int i = 0; i < N; ++i) {
        cin >> a[i];
    }
    for (int i = 0; i < K; ++i) {
        long long int b;
        cin >> b;
        int r = lower_bound(all(a), b) - a.begin();
        if ((r == a.size()) || ((r > 0) && (b - a[r - 1] <= a[r] - b))) {
            r = r - 1;
        }
        cout << a[r] << endl;
    }
}