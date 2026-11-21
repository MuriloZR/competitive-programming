#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

#define all(x) (x).begin(), (x).end()
#define pb push_back
#define sz(x) (int)(x).size()

// --- Debug ---
void __print(int x) { cerr << x; }
void __print(long long x) { cerr << x; }
void __print(double x) { cerr << x; }
void __print(char x) { cerr << '\'' << x << '\''; }
void __print(const string &x) { cerr << '\"' << x << '\"'; }
void __print(bool x) { cerr << (x ? "true" : "false"); }

template<typename T, typename V>
void __print(const pair<T, V> &x) { cerr << '{'; __print(x.first); cerr << ','; __print(x.second); cerr << '}'; }
template<typename T>
void __print(const T &x) { int f = 0; cerr << '{'; for (auto &i: x) cerr << (f++ ? "," : ""), __print(i); cerr << "}"; }
void _print() { cerr << "]\n"; }
template <typename T, typename... V>
void _print(T t, V... v) { __print(t); if (sizeof...(v)) cerr << ", "; _print(v...); }

#ifdef LOCAL
#define dbg(x...) cerr << "[" << #x << "] = ["; _print(x)
#else
#define dbg(x...)
#endif

#define MAXN 10'000
inline ll calc(int i, int j) {
    if (j == 0) return i;
    if (i == 0) return 0;
    if (j <= i) {
        return (ll)i + (ll)j * (j + 1) / 2;
    }
    ll base_i = (ll)i + (ll)i * (i + 1) / 2;
    return base_i + (ll)(j - i) * i;
}

void solve() {
    ll x;
    cin >> x;
    ll res = numeric_limits<ll>::max();

    for (int i = 0; i <= MAXN; i++) {
        int lo = 0, hi = MAXN, ans_j = MAXN + 1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (calc(i, mid) >= x) {
                ans_j = mid;
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }
        if (ans_j <= MAXN) {
            ll tmp = (ll)ans_j + i;
            res = min(res, tmp);
        }
    }

    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
