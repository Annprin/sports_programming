#include <iostream>
#include <set>

using namespace std;

int main()
{
    int N;
    cin >> N;
    multiset<long long int> s;
    for (int i = 0; i < N; ++i) {
        long long int val;
        cin >> val;
        s.insert(val);
    }
    while (!s.empty()) {
        auto it = s.begin();
        long long int new_price = *it;
        long long int old_price = new_price * 4 / 3;
        cout << *it << " ";
        s.erase(s.find(old_price));
        s.erase(it);
    }
}
