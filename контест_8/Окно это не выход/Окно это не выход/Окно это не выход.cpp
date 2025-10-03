#include <iostream>
#include <vector>
#include <queue>
#include <set>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.precision(20);
    int n, k;
    cin >> n >> k;
    set<int> out;
    for (int i = 0; i < k; ++i) {
        int val;
        cin >> val;
        out.insert(val);
    }

    int np;
    cin >> np;
    vector<set<int>> graph(n + 1);
    for (int i = 0; i < np; ++i) {
        int a, b;
        cin >> a >> b;
        graph[a].insert(b);
        graph[b].insert(a);
    }

    vector<pair<int, int>> d(n + 1, {n + 1, n + 1});
    queue <int > q;
    for (auto i : out) {
        d[i] = { 0, i };
        q.push(i);
    }
    int v;
    while (!q.empty()) {
        v = q.front();
        q.pop();
        for (int i : graph[v]) {
            if (d[i].first == n + 1) {
                d[i].first = d[v].first + 1;
                d[i].second = d[v].second;
                q.push(i);
            }
        }
    }

    for (int i = 1; i <= n; ++i) {
        cout << d[i].first << " ";
    }
    cout << endl;
    for (int i = 1; i <= n; ++i) {
        cout << d[i].second << " ";
    }
}