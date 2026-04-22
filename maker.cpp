#include<bits/stdc++.h>

#define rep(i, l, r) for(int i = (l); i <= (r); i++)
#define per(i, r, l) for(int i = (r); i >= (l); i--)

using namespace std;
typedef long long ll;


random_device rdseed;
mt19937 RND(rdseed());
inline ll rnd(ll l, ll r) {
    return RND() % (r - l + 1) + l;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    // freopen("1.in", "w", stdout);
    ll T = rnd(1, 1);
    cout << T << endl;
    while (T--) {
    //     int n = rnd(1, 1);
    //     int m = rnd(1, 4);
    //     int t = 4;
    //     cout << n << " " << m << " " << t << endl;
    //     cout << rnd(1, t) << endl;
    //
        ll n = rnd(2, 1e6), d = rnd(1, n);
        vector<ll> a(n), b(n);
        rep(i, 1, n) a[i - 1] = b[i - 1] = i;
        shuffle(a.begin(), a.end(), RND);
        shuffle(b.begin(), b.end(), RND);

        cout << n << " " << d << endl;
        rep(i, 1, n) cout << a[i - 1] << " ";
        cout << endl;
        rep(i, 1, n) cout << b[i - 1] << " ";
        cout << endl;
        rep(i, 1, d - 1) {
            ll opt = rnd(1, 2);
            ll l = rnd(1, n - 1), r = rnd(l + 1, n);
            cout << opt << " " << l << " " << r << endl;
        }
    }


    return 0;
}