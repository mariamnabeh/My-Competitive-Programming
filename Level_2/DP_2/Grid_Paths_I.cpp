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

// وَأَنَّ سَعْيَهُ سَوْفَ يُرَى
void Remy()
{

    ll n;
    cin >> n;
    vector<vector<char>> a(n, vector<char>(n));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }

    vector<vector<ll>> dp(n, vector<ll>(n, 0));
    dp[0][0] = (a[0][0] == '*' ? 0 : 1);


for (int i = 0; i < n; i++)
{
    for (int j = 0; j < n; j++)
    {
        if (a[i][j] == '*')
        {
            dp[i][j] = 0;
            continue;
        }

        if (i - 1 >= 0)
        {
            dp[i][j] += dp[i - 1][j];
        }
        if (j - 1 >= 0)
        {
            dp[i][j] += dp[i][j- 1];
        }
        dp[i][j] %= MOD;
    }}
    cout << dp[n - 1][n - 1] << el;


}


int main()
{
    cin.tie(0)->sync_with_stdio(0);

    int t = 1;
    // cin >> t;
    cout << fixed << setprecision(10);
    while (t--)
    {

        Remy();
    }

    M_NABEH
}