#include <bits/stdc++.h>

#ifdef LOCAL

#include "../debug.cpp"

#else
#define debug(...) (void)(0721)
#endif

#define sz(a) (int)(a).size()

using namespace std;

using i64 = long long;
using u64 = unsigned long long;

void run(int testCase) {
    int n, q;
    cin >> n >> q;
    vector<int> a(n), b(n);
    vector<int> pos(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        a[i]--;
        pos[a[i]] = i;
    }
    vector<int> c(n);
    vector<int> d(n);
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
        b[i]--;
        c[i] = pos[b[i]];
        d[c[i]] = i;
    }
    i64 sum = 0;
    sum += c[0];
    for (int i = 0; i + 1 < n; ++i) {
        sum += (c[i + 1] - c[i] + n) % n - 1;
    }
    auto f = [&](int i, int x) {
        if (i > 0) {
            sum -= (c[i] - c[i - 1] + n) % n - 1;
        } else {
            sum -= c[i];
        }
        if (i + 1 < n) {
            sum -= (c[i + 1] - c[i] + n) % n - 1;
        }
        c[i] = x;
        if (i > 0) {
            sum += (c[i] - c[i - 1] + n) % n - 1;
        } else {
            sum += c[i];
        }
        if (i + 1 < n) {
            sum += (c[i + 1] - c[i] + n) % n - 1;
        }
    };
    cout << sum << '\n';
    q--;
    while (q--) {
        int op, x, y;
        cin >> op >> x >> y;
        x--, y--;
        if (op == 1) {
            swap(a[x], a[y]);
            swap(pos[a[x]], pos[a[y]]);
            int i = d[x], j = d[y];
            swap(d[x], d[y]);
            f(i, y);
            f(j, x);
        } else {
            swap(b[x], b[y]);
            int cx = c[x], cy = c[y];
            f(x, cy);
            f(y, cx);
            d[c[x]] = x;
            d[c[y]] = y;
        }
        cout << sum << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int T = 1;
    cin >> T;
    for (int t = 1; t <= T; ++t) {
        run(t);
    }
    return 0;
}
