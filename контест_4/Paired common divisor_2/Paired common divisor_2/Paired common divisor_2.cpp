#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

long long gcd(long long int a, long long int b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}

long long lcm(long long int a, long long int b) {
    return a / gcd(a, b) * b;
}

long long int find_simple_del(map<long long int, bool> *divs, long long int nok) {
    long long count = 0;
    for (long long int i = 2; i * i <= nok; ++i) {
        if (nok % i == 0 && !(*divs)[i]) {
            ++count;
            (*divs)[i] = true;
            nok /= i;
        }
        while (nok % i == 0) {
            nok /= i;
        }
    }
    if (nok > 1 && !(*divs)[nok]) {
        ++count;
        (*divs)[nok] = true;
    }
    return count;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.precision(20);
    int n;
    cin >> n;
    long long int a, b;
    cin >> a >> b;
    map<long long int, bool> simple_del;
    //long long int nok = lcm(a, b);
    long long int count = find_simple_del(&simple_del, a);
    count += find_simple_del(&simple_del, b);
    vector<pair<long long, long long>> ab;
    for (int i = 1; i < n; ++i) {
        cin >> a >> b;
        ab.push_back({ a, b });
    }
    for (int i = 1; i < n; ++i) {
        for (auto j : simple_del) {
            if (j.second != false && ab[i - 1].first % j.first != 0 && ab[i - 1].second % j.first != 0) {
                simple_del[j.first] = false;
                --count;
            }
        }
        if (count <= 0) {
            cout << -1 << endl;
            return 0;
        }
    }
    for (auto i : simple_del) {
        if (i.second == true) {
            cout << i.first;
            return 0;
        }
    }
    cout << -1;
}
