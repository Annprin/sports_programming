#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

unsigned long long int Loss(unsigned long long int a, unsigned long long int b, unsigned long long int i, unsigned long long int n) {
    unsigned long long int res = a * (i - 1) + b * (n - i);
    return res;
}

struct element {
    long long int a;
    long long int b;
};

int main()
{
    unsigned long long int n;
    cin >> n;
    vector <element> input;

    for (unsigned long long int i = 0; i < n; ++i) {
        long long int a, b;
        cin >> a >> b;
        input.push_back({ a, b });
    }
    sort(input.begin(), input.end(),
        [](element first, element second) {
            return (first.a - first.b) > (second.a - second.b);
        });

    unsigned long long int sum = 0;
    for (unsigned long long int i = 0; i < n; ++i) {
        sum += Loss(input[i].a, input[i].b, i + 1, n);
    }
    cout << sum;
}