#include <iostream>
#include <map>
#include <vector>

using namespace std;

int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i) {
        int N;
        cin >> N;
        map<long long int, vector<long long int>> m;
        long long int last;
        cin >> last;
        for (int j = 1; j < N; ++j) {
            long long int val;
            cin >> val;
            m[val - last].push_back(j);
            last = val;
        }
        
        long long int count = 0;
        for (auto el : m) {
            long long int len = el.second.size();
            for (long long int j = 0; j < len - 1; ++j) {
                if (el.second[j + 1] - 1 == el.second[j]) {
                    count += len - (j + 2);
                }
                else {
                    count += len - (j + 1);
                }
            }
        }
        cout << count << endl;
    }
}
