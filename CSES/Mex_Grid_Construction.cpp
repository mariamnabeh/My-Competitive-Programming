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
    
ll n; cin>>n;

/*for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cout << (i ^ j) << " ";
    }
    cout << el;
}

*/

vector<vector<ll>>a(n,vector<ll>(n)); 
 set<ll> s;


for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
       s.clear();
for(int k=0;k<i;k++)
    s.insert(a[k][j]);


for(int k=0;k<j;k++)
    s.insert(a[i][k]);


ll mex=0;
while(s.count(mex)) mex++;
a[i][j]=mex;

}}


for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cout<<(a[i][j])<<" ";
    }
    cout<<el;
}
//cout<<el;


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