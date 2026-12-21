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
  ll n, k; cin>>n>>k;
  string s; cin>>s;  
ll l=0, r=n-1;
while(l<=r){
    ll mid=l+(r-l)/2; string ans=" ";
    string maxx=" ";
    for(int i=0;i<k;i++){
    while(ans.size()!=k)
    if(ans[i]==ans[i-1]){
        maxx=ans;
        ans=0;
        return;
    }

    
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