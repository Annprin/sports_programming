#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct info {
    int val;
    int id;
};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> col (n);
    for (auto& i : col) {
        cin >> i;
    }

    sort(col.begin(), col.end(), 
        [](int first, int second) {
            return first < second;
        });

    int count = 0;
    bool noDone = true;
    while (noDone) {
        int c = 0;
        int r = 0;
        if (col.size() > 0) {
            r = col.size();
            c = col.back();
        }
        if (c == 0) {
            noDone = false;
            continue;
        }
        else {
            ++count;
            if (c >= r) {
                col.pop_back();
            }
            else {
                for (int j = 0; j < col.size(); ++j) {
                    --col[j];
                    if (col[j] == 0) {
                        col.erase(col.begin());
                        --j;
                    }
                }
            }
        }
    }
    cout << count;
}