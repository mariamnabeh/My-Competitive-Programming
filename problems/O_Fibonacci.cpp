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
 ll fab(ll i){
if(i==1) return 0;
if(i==2) return 1;
return fab(i-1)+fab(i-2);
 }
 




//وَأَنَّ سَعْيَهُ سَوْفَ يُرَى
void Remy() {
 ll n; cin>>n;
 cout<<fab(n)<<el;   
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