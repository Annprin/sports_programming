#include <vector>
#include <iostream>

using namespace std;

int P = 1000007;

int horse(vector<vector<int>>& matrix, int i, int j, int n, int m) {
    int s1 = 0, s2 = 0, s3 = 0, s4 = 0;
    if (i == 0 && j == 0) {
        return 1;
    }
    if (i < 0 || j < 0) {
        return 0;
    }
    if (matrix[i][j] >= 0) {
        return matrix[i][j];
    }
    if (i > 0 && j - 2 >= 0) {
        s1 = horse(matrix, i - 1, j - 2, n, m);
    }
    if (i + 1 < n && j - 2 >= 0) {
        s2 = horse(matrix, i + 1, j - 2, n, m);
    }
    if (i - 2 >= 0 && j + 1 < m) {
        s3 = horse(matrix, i - 2, j + 1, n, m);
    }
    if (i - 2 < n && j > 0) {
        s4 = horse(matrix, i - 2, j - 1, n, m);
    }
    return matrix[i][j] = (s1 + s2 + s3 + s4) % P;
}

int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(n);
    vector<vector<int>> matrix(n, vector <int>(m, -1));
    horse(matrix, n - 1, m - 1, n, m);
    cout << matrix[n - 1][m - 1];
}
