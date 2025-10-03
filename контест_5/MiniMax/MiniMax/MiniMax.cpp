#include <iostream>
#include <set>
#include <vector>

using namespace std;

int main()
{
    int N;
    cin >> N;
    set<long long int> b;
    for (int i = 0; i < N; ++i) {
        long long int val;
        cin >> val;
        b.insert(val);
    }
    bool end = false;
    while (!end && b.size() > 1) {
        long long int max = *b.rbegin();
        long long int newVal = max;
        long long int help = newVal;
        bool first = true;
        while ((first || b.find(help) != b.end()) && help > 1) {
            first = false;
            help /= 2;
            if (b.find(help) == b.end()) {
                newVal = help;
            }
            else if (help == 1) {
                end = true;
                break;
            }
        }
        if (newVal != max) {
            b.erase(max);
            b.insert(newVal);
        }
    }
    if (b.size() == 1) {
        long long int max = *b.rbegin();
        long long int newVal = 1;
        b.erase(max);
        b.insert(newVal);
    }
    for (long long int i : b) {
        cout << i << " ";
    }
}