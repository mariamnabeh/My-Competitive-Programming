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
#define el endl
#define M_NABEH return 0;
 namespace combinatorics {
    ll mod_val;
    vector<ll> fac, inv, finv;

    ll power(ll b, ll e) {
        b %= mod_val;
        if (b < 0) b += mod_val;
        ll s = 1;
        while (e > 0) {
            if (e & 1) s = s * b % mod_val;
            b = b * b % mod_val;
            e >>= 1;
        }
        return s;
    }

    void init(int n, ll m = MOD) {
        mod_val = m;
        fac.assign(n + 1, 1);
        inv.assign(n + 1, 1);
        finv.assign(n + 1, 1);
        for (int i = 1; i <= n; ++i) fac[i] = fac[i - 1] * i % mod_val;
        for (int i = 2; i <= n; ++i) inv[i] = mod_val - (mod_val / i) * inv[mod_val % i] % mod_val;
        for (int i = 2; i <= n; ++i) finv[i] = finv[i - 1] * inv[i] % mod_val;
    }

    ll nCr(ll x, ll y) {
        if (x < 0 || y < 0 || y > x || x >= (ll)fac.size()) return 0;
        return fac[x] % mod_val * finv[y] % mod_val * finv[x - y] % mod_val;
    }

    ll nPr(ll x, ll y) {
        if (x < 0 || y < 0 || y > x || x >= (ll)fac.size()) return 0;
        return fac[x] % mod_val * finv[x - y] % mod_val;
    }

    ll mul(ll a, ll b) { return ((a % mod_val) + mod_val) % mod_val * (((b % mod_val) + mod_val) % mod_val) % mod_val; }
    ll add(ll a, ll b) { return (((a % mod_val) + mod_val) % mod_val + ((b % mod_val) + mod_val) % mod_val) % mod_val; }
    ll sub(ll a, ll b) { return (((a - b) % mod_val) + mod_val) % mod_val; }
    ll Inv(ll x) { return power(x, mod_val - 2); }
    ll divide(ll a, ll b) { return mul(a, Inv(b)); }
    ll catalan(int n) { return mul(nCr(2 * n, n), Inv(n + 1)); }
    ll StarsAndPars(ll n, ll k) { return nCr(n + k - 1, k - 1); }
}

using namespace combinatorics;



//وَأَنَّ سَعْيَهُ سَوْفَ يُرَى
void Remy() {

ll n,k; cin>>n>>k;
if(k==0) {k=1;}
if(k>=n){cout<<0<<el;
return;}
else{

ll m = n - k;
    ll pairs = (m * (m + 1) / 2) % MOD;
    cout << mul(pairs, fac[n - 1]) << el;

}


    
}



int main() {
cin.tie(0)->sync_with_stdio(0);
 init(1000005, MOD);
int t ;
cin >> t;
cout << fixed << setprecision(10);
    while (t--) {

        Remy();
    }

    M_NABEH
}