#include <iostream>
#include <vector>
#include <queue>
#include <set>
#include <map>

using namespace std;

const int INF = 110000;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.precision(20);
    int n, k;
    cin >> n >> k;
    vector<int> out(k);
    for (int i = 0; i < k; ++i) {
        cin >> out[i];
    }

    int np;
    cin >> np;
    vector<vector<int>> graph(n + 1);
    for (int i = 0; i < np; ++i) {
        int a, b;
        cin >> a >> b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    vector<vector<int>> d(n + 1, vector<int>(n + 1, INF));

    vector<vector<int>> d(n + 1, vector<int>(n + 1, INF));
    for (int i = 1; i <= n; ++i) {
        d[i][i] = 0;
        for (auto to : graph[i]) {
            d[i][to] = 1;
            d[to][i] = 1;
        }
    }
    for (int k = 1; k <= n; ++k) {
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
                d[j][i] = d[i][j];
            }
        }
    }

    vector<pair<int, int>> ans(n + 1);

    for (int i = 1; i <= n; ++i) {
        int min = INF, minv;
        for (auto v : out) {
            if (d[i][v] < min) {
                min = d[i][v];
                minv = v;
            }
        }
        ans[i] = { min, minv };
    }

    for (int i = 1; i <= n; ++i) {
        cout << ans[i].first << " ";
    }
    cout << endl;
    for (int i = 1; i <= n; ++i) {
        cout << ans[i].second << " ";
    }
}
