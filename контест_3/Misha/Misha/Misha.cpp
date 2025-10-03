#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;

struct Happy {
    long long int a;
    long long int b;
};

long long int check(long long int m, long long int n, vector<Happy> friends) {
    long long int count = 0;
    for (int i = 0; count != m && i < n; ++i) {
        if (friends[i].b >= count && friends[i].a >= m - count - 1) {
            ++count;
        }
    }
    bool res = count == m ? true : false;
    return res;
}

long long int myBinSearch(vector<Happy> friends, long long int n) {
    int L = 1, R = n + 1;
    while (R - L > 1) {
        long long int m = (R + L) / 2;
        if (check(m, n, friends)) {
            L = m;
        }
        else {
            R = m;
        }
    }
    return L;
}


int main()
{
    long long int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        long long int n;
        cin >> n;
        vector<Happy> friends(n);
        for (int j = 0; j < n; ++j) {
            long long int a, b;
            cin >> a >> b;
            friends[j] = { a, b };
        }
        long long int res = myBinSearch(friends, n);
        std::cout << res << endl;
    }
}

