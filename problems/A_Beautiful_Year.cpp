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
 
 




//وَأَنَّ سَعْيَهُ سَوْفَ يُرَى
void Remy() {
    ll n; cin >> n;
  n+=1;

    while(true) {
        set<ll> a;
        ll x = n;

        while(x > 0) {
            int d = x % 10;
            a.insert(d);
            x /= 10;
        }

        if(a.size() == 4) {
            cout << n << el;
            break;
        }
        else {
            n++;
        }
    }
}
int main() {
cin.tie(0)->sync_with_stdio(0);

int t = 1;
//cin >> t;
cout << fixed << setprecision(10);
    while (t--) {

        Remy();
    }

    M_NABEH
}