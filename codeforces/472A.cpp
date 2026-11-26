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
template <typename... Args>
void _print(const Args&... args) {
    int f = 0;
    ((cerr << (f++ ? ", " : ""), __print(args)), ...);
    cerr << "]\n";
}

#ifdef LOCAL
#define dbg(x...) cerr << "[" << #x << "] = ["; _print(x)
#else
#define dbg(x...)
#endif

vector<bool> primo;

vector<bool> crivo(int n) {
    vector<bool> primos(n + 1, true);
    primos[0] = primos[1] = false;

    for (int i = 2; i * i <= n; i++) {
        if (primos[i]) { // Se i for primo
            for (int j = i * i; j <= n; j += i) {
                primos[j] = false;
            }
        }
    }
    return primos;
}

void solve() {
    ll n; cin >> n;
    ll x = n/2, y = ((!(n%2))?(n/2):((n/2)+1));
    if (!primo[x] && !primo[y]) cout << x << ' ' << y << '\n';
    else {
        while ((primo[x] || primo[y]) && y > 4 && x < n-4) {
            x++;y--;
        }
        cout << x << ' ' << y << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    primo = crivo(1e6);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
