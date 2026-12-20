#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vll = vector<long long>;
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
const ll MOD = 1e9 + 7;
const long long INF = 1e18;
const double PI = acos(-1.0);
const double EPS = 1e-9;
#define el '\n'
#define M_NABEH return 0;

ll n;
vll a;

void solve(ll i, ll curmax) {
    if (i == n) return;
    curmax = max(curmax, a[i]);
    if (i) cout << ' ';
    cout << curmax;
    solve(i + 1, curmax);
}

void Remy() {
    cin >> n;
    a.resize(n);
    for (ll i = 0; i < n; i++) cin >> a[i];
    solve(0, LLONG_MIN);
    cout << el;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int t = 1;
    cout << fixed << setprecision(10);
    while (t--) {
        Remy();
    }
    M_NABEH
}