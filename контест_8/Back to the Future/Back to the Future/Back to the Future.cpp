#include <iostream>
#include <vector>
#include <queue>
#include <set>

using namespace std;

const long long int INF = LLONG_MAX;

struct info {
    long long int from;
    long long int time_from;
    long long int to;
    long long int time_to;
};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.precision(20);
    int n;
    cin >> n;
    int start, end;
    cin >> start >> end;
    int k;
    cin >> k;
    vector<info> e(k);
    for (int i = 0; i < k; ++i) {
        cin >> e[i].from >> e[i].time_from >> e[i].to >> e[i].time_to;
    }
    vector <long long> d(n + 1, INF);
    d[start] = 0;

    for (int i = 0; i < k; ++i) {
        for (auto& el : e) {
            int count = d[el.from];
            if (d[el.from] == INF) { continue; }
            if (d[el.from] <= el.time_from) {
                d[el.to] = min(d[el.to], el.time_to);
            }
        }
    }

    cout << d[end];
}