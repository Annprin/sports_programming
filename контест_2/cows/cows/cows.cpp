#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> res(n);
    const int iters = 5;
    vector<vector<int>> input(iters, vector<int>(n));

    for (int i = 0; i < iters; ++i) {
        for (int j = 0; j < n; ++j) {
            int val;
            cin >> val;
            if (i == 0) {
                res[j] = val;
            }
            input[i][val - 1] = j + 1;
        }
    }

    sort(res.begin(), res.end(), 
        [&](int first, int second){
            int count = 0;
            for (int i = 0; i < iters; ++i) {
                if (input[i][first - 1] < input[i][second - 1]) {
                    ++count;
                }
            }
            return count > 2;
        });

    for (int i = 0; i < n; ++i) {
        cout << res[i] << endl;
    }
}