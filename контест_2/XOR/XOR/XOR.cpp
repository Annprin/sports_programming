#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long int T, n;
    cin >> T;
    for (long long int i = 0; i < T; ++i) {
        cin >> n;
        long long int val;
        vector<long long int> vec;
        for (long long int j = 0; j < n; ++j) {
            cin >> val;
            vec.push_back(val);
        }
        sort(vec.begin(), vec.end());
        long long int min = INT32_MAX;
        for (long long int j = 0; j < n - 1; ++j) {
            if ((vec[j] ^ vec[j + 1]) < min) {
                min = vec[j] ^ vec[j + 1];
            }
        }
        cout << min << endl;
    } 
}