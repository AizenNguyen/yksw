# include <bits/stdc++.h>
using namespace std;

# define TIME (1.0 * clock() / CLOCKS_PER_SEC)
# define file "CAU2"

template < typename T > bool maximize (T &a, T b) { if (a < b) return a = b, 1; return 0; }
template < typename T > bool minimize (T &a, T b) { if (a > b) return a = b, 1; return 0; }
template < typename T > int size32 (const T &a) { return (int)a.size(); }

mt19937 rng (chrono::steady_clock::now().time_since_epoch().count());

int ri (int l, int r) {
    return uniform_int_distribution< int >(l, r)(rng);
}

static constexpr int inf = 2e9;

int n, k;

namespace sub1 {
    static constexpr int N_ = 105;

    int pref[N_];

    void solve () {
        int mi_l = inf, mx_r = -inf;

        for (int i = 0; i < n; i++) {
            int l, r; cin >> l >> r; minimize(mi_l, l); maximize(mx_r, r);
            for (int j = l; j <= r; j++) {
                pref[j]++;
            }
        }

        int d = 0;

        for (int i = mi_l; i <= mx_r; i++) {
            if (pref[i] >= k) d++;
            // cout << i << ' ' << pref[i] << '\n';
        }

        cout << d;
    }
}

namespace sub2 {
    static constexpr int N_ = 200005;

    struct segment {
        long long x; int val;

        bool operator < (const segment &other) const {
            return x < other.x;
        }
    } a[N_];

    void solve () {
        int m = 0;
        for (int i = 1; i <= n; i++) {
            long long l, r; cin >> l >> r;

            a[++m] = {l , 1};
            a[++m] = {r + 1, -1};
        }

        sort(a + 1, a + m + 1);

        int cnt = 0;
        long long ret = 0;

        for (int i = 1; i < m; i++) {
            cnt += a[i].val;

            if (cnt >= k) ret += a[i + 1].x - a[i].x;
        }

        cout << ret;
    }
}

void init () {
    cin >> n >> k;
    sub2::solve();
    // if (n <= 100) sub1::solve();
    // else sub2::solve();
}

int32_t main (void) {
    ios_base::sync_with_stdio(0); cin.tie(0);

    // freopen(file".inp", "r", stdin);
    // freopen(file".out", "w", stdout);

    init();

    cerr << "time elapsed : " << TIME << "s.\n";
}
