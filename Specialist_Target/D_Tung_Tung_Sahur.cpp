#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vll = vector<long long>;
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define M_NABEH return 0;
const ll MOD = 1e9 + 7;
const long long INF = 1e18;
const double PI = acos(-1.0);
const double EPS = 1e-9;

void Remy() {
    string p, s;
    cin >> p >> s;
    int i = 0, j = 0;
    int n = p.size(), m = s.size();

    while (i < n && j < m) {
        if (p[i] != s[j]) {
            cout << "NO" << '\n';
            return;
        }

        char ch = p[i];
        ll count_1 = 0, count_2 = 0;

        while (i < n && p[i] == ch) {
            i++;
            count_1++;
        }

        while (j < m && s[j] == ch) {
            j++;
            count_2++;
        }

        if (count_2 < count_1 || count_2 > 2 * count_1) {
            cout << "NO" << '\n';
            return;
        }
    }

    if (i == n && j == m) cout << "YES" << '\n';
    else cout << "NO" << '\n';
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int t;
    cin >> t;
    cout << fixed << setprecision(10);
    while (t--) {
        Remy();
    }
    M_NABEH
}