#include <iostream>
#include <vector>
#include <queue>
#include <set>

using namespace std;

const int INF = INT_MAX;
const int N = 10000;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.precision(20);
    int start, end;
    cin >> start >> end;

    vector<int> d(N, INF);
    vector<int> re(N, INF);
    d[start] = 0;

    queue<int> q;
    q.push(start);
    while (!q.empty()) {
        int v = q.front();
        q.pop();
        if (v / 1000 < 9) {
            if (d[v + 1000] == INF) {
                d[v + 1000] = d[v] + 1;
                re[v + 1000] = v;
                q.push(v + 1000);
            }
        }
        if (v % 10 > 1) {
            if (d[v - 1] == INF) {
                d[v - 1] = d[v] + 1;
                re[v - 1] = v;
                q.push(v - 1);
            }
        }
        int vnew = v % 10 * 1000 + v % 100 / 10 + v % 1000 / 100 * 10 + v / 1000 * 100;
        if (d[vnew] == INF) {
            d[vnew] = d[vnew] + 1;
            re[vnew] = v;
            q.push(vnew);
        }
        //cout << v << " " << v % 10 * 10 << " " << v % 100 / 10 * 100 << " " << v % 1000 / 100 * 1000 << " " << v / 1000 << endl;
        vnew = v % 10 * 10 + v % 100 / 10 * 100 + v % 1000 / 100 * 1000 + v / 1000;
        if (d[vnew] == INF) {
            d[vnew] = d[vnew] + 1;
            re[vnew] = v;
            q.push(vnew);
        }
    }
    int v = end;
    vector<int> ans;
    while (v != start) {
        ans.push_back(v);
        v = re[v];
    }
    ans.push_back(v);
    for (int i = ans.size() - 1; i >= 0; --i) {
        cout << ans[i] << endl;
    }
}