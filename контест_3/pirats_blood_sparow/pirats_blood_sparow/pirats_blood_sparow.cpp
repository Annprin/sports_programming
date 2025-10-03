#include <vector>
#include <algorithm>
#include <iostream>
#include <math.h>
#include <iomanip>

using namespace std;
using ld = long double;

long long int check_1(ld t, ld x1, ld y1, ld x2, ld y2, ld v_x, ld v_y, ld v_max) {
    ld x_p = x1 + v_x * t, y_p = y1 + v_y * t;
    ld dist = hypot(x2 - x_p, y2 - y_p);
    return (dist / v_max) > t;
}

long long int check_2(ld t, ld x1, ld y1, ld x2, ld y2, 
    ld v_x, ld v_y, ld v_max, ld w_x, ld w_y, ld t_l) {
    ld x_p = x1 + v_x * t_l + w_x * (t - t_l), y_p = y1 + v_y * t_l + w_y * (t - t_l);
    ld dist = hypot(x2 - x_p, y2 - y_p);
    return (dist / v_max) > t;
}

ld myBinSearch_1(ld t, ld x1, ld y1, ld x2, ld y2, ld v_x, ld v_y, ld v_max) {
    ld l = 0; // min
    ld r = t + 1; // max
    for (int i = 0; i < 70; ++i) {
        ld m = (l + r) / 2;
        if (check_1(m, x1, y1, x2, y2, v_x, v_y, v_max)) {
            l = m;
        }
        else {
            r = m;
        }
    }
    return (l + r) / 2.0;
}

ld myBinSearch_2(ld t, ld x1, ld y1, ld x2, ld y2,
    ld v_x, ld v_y, ld v_max, ld w_x, ld w_y) {
    ld l = t; // min
    ld r = 1e9; // max
    for (int i = 0; i < 70; ++i) {
        ld m = (l + r) / 2;
        if (check_2(m, x1, y1, x2, y2, v_x, v_y, v_max, w_x, w_y, t)) {
            l = m;
        }
        else {
            r = m;
        }
    }
    return (l + r) / 2.0;
}

int main()
{
    freopen("f.in", "r", stdin);
    freopen("f.out", "w", stdout);
    ld x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    ld v_max, t;
    cin >> v_max >> t;
    ld v_x, v_y;
    cin >> v_x >> v_y;
    ld w_x, w_y;
    cin >> w_x >> w_y;
    ld x_p = x1 + v_x * t, y_p = y1 + v_y * t;
    ld dist = hypot(x2 - x_p, y2 - y_p);
    ld need_t = dist / v_max;
    ld res = 0.0;
    if (need_t > t) {
        res = myBinSearch_2(t, x1, y1, x2, y2, v_x, v_y, v_max, w_x, w_y);
    }
    else {
        res = myBinSearch_1(t, x1, y1, x2, y2, v_x, v_y, v_max);
    }
    cout << setprecision(8) << res;
}