#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define INF 0x3f3f3f3f3f3f3f3fLL
#define ii pair<ll, ll>

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        string a; cin >> a;
        int m; cin >> m;
        string b; cin >> b;
        string c; cin >> c;
        for (int i = 0; i < m; i++) {
            if (c[i] == 'V') {
                a.insert(a.begin(), b[i]);
                continue;
            }

            a.push_back(b[i]);
        }

        cout << a << '\n'; 
    }
}
