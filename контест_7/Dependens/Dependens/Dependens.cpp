#include <iostream>
#include <vector>

using namespace std;

vector <int > path;
bool dfs(vector<vector<int>> &graph, vector<int> &u, int v) {
    if (u[v] == 2) {
        return false;
    }
    u[v] = 1;
    for (int i : graph[v]) {
        if (u[i] == 2) { continue; }
        if (u[i] == 1) {
            return true;
        }
        if (dfs(graph, u, i)) {
            return true;
        }
    }
    u[v] = 2;
    path.push_back(v);
    return false;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.precision(20);
    int n, k;
    cin >> n >> k;
    vector<int> importent(k);
    for (int i = 0; i < k; ++i) {
        cin >> importent[i];
    }
    vector<vector<int>> graph(n + 1);
    for (int i = 0; i < n; ++i) {
        int m;
        cin >> m;
        for (int j = 0; j < m; ++j) {
            int v;
            cin >> v;
            graph[i + 1].push_back(v);
        }
    }
    vector<int> u(n + 1);

    for (int i = 0; i < k; ++i) {
        if (dfs(graph, u, importent[i])) {
            cout << "-1";
            return 0;
        }
    }
    int count = path.size();
    cout << count << endl;
    for (int i = 0; i < count; ++i) {
        cout << path[i] << ' ';
    }
}
