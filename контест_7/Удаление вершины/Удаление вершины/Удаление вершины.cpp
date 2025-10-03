#include <iostream>
#include <vector>

using namespace std;

int del = 0;

int dfs(int v, int p, vector<int> &c, vector<vector<int>> &graph) {
    int col = c[v];
    for (int i : graph[v]) {
        if (i == p) {
            continue;
        }
        int col_child = dfs(i, v, c, graph);
        if (col_child == 0) {
            continue;
        }
        if (col_child == -1) {
            return -1;
        }
        if (col != 0 && col_child != col) {
            if (del != 0) {
                return -1;
            }
            else {
                del = v;
                col = 0;
            }
        }
    }
    return col;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.precision(20);
    int n;
    cin >> n;
    vector<vector<int>> graph(n + 1);
    vector<int > c(n + 1);

    for (int i = 1; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    for (int i = 1; i <= n; ++i) {
        cin >> c[i];
    }
    int res = dfs(1, 0, c, graph);
    if (res < 0) {
        cout << "NO";
    }
    else if(del == 0) {
        cout << "YES" << endl << del + 1;
    }
    else {
        cout << "YES" << endl << del;
    }
}
