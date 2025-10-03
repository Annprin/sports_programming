#include <vector>
#include <iostream>

using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector <int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> a[i][j];
        }
    }

    vector<vector<int>> dp(n, vector <int>(m));
    dp[0][0] = a[0][0];
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            int val_i = 0, val_j = 0;
            if (i > 0) {
                val_i = dp[i - 1][j];
            }
            if (j > 0) {
                val_j = dp[i][j - 1];
            }
            int sum;
            if ((val_i > val_j && i > 0) || j == 0) {
                dp[i][j] = (a[i][j] + val_i);
            }
            else {
                dp[i][j] = (a[i][j] + val_j);
            }
        }
    }
    vector<char> way(n + m - 2);
    int i = n - 1, j = m - 1;
    while ((i > 0) or (j > 0)) {
        int val_i = 0, val_j = 0;
        if (i > 0) {
            val_i = dp[i - 1][j];
        }
        if (j > 0) {
            val_j = dp[i][j - 1];
        }
        if ((val_i > val_j && i > 0) || j == 0) {
            way[i + j - 1] = 'D';
            i -= 1;
        }
        else {
            way[i + j - 1] = 'R';
            j -= 1;
        }
    }

    cout << dp[n - 1][m - 1] << endl;
    for (auto c : way) {
        cout << c;
    }
}
