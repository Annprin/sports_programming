#include <iostream>
#include <vector>

using namespace std;

vector<pair<int, int>> path;
vector<pair<int, int>> steps = { {0, 1}, {1, 0}, {0, -1}, {-1, 0} };
int w, h;

bool dfs(vector<vector<int>>& field, int i, int j, int to_i, int to_j) {
    field[i][j] = 1;
    path.push_back({ i, j });
    if (to_i == i && to_j == j) {
        return true;
    }
    for (auto step : steps) {
        int newi = i + step.first;
        int newj = j + step.second;
        if (newi > 0 && newi <= h && newj > 0 && newj <= w) {
            if (field[newi][newj] == 0 && dfs(field, newi, newj, to_i, to_j)) {
                return true;
            }
        }
    }
    path.pop_back();
    return false;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.precision(20);
    int x1, y1, x2, y2;
    cin >> w >> h >> x1 >> y1 >> x2 >> y2;
    vector<vector<int>> field(h + 1, vector<int>(w + 1));

    for (int i = 1; i <= h; ++i) {
        for (int j = 1; j <= w; ++j) {
            char c;
            cin >> c;
            if (c == '*') {
                field[i][j] = -1;
            }
        }
    }

    if (dfs(field, y1, x1, y2, x2)) {
        cout << "YES" << endl;
        for (auto i : path) {
            cout << i.second << ' ' << i.first << endl;
        }
    }
    else {
        cout << "NO" << endl;
    }
}