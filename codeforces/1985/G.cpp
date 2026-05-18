#include<bits/stdc++.h>
#define REP1(i,n) for(int i=1;i<=n;++i)
#define REP0(i,n) for(int i=0;i<n;++i)
#define pb push_back
#define ii pair<int,int>
#define vi vector<int>
#define vii vector<ii>
#define ull unsigned long long int
#define ll long long int
#define FASTIO ios_base::sync_with_stdio(false); cin.tie(NULL);
#define INF 1000000000
#define endl '\n'
const double PI = 3.141592653589793238460;
const int MOD = 1e9 + 7;
using namespace std;


ll power(ll x, ll y) {
    ll result = 1;
    x%MOD;
    while (y >0) {
        if (y & 1) result = (result * x) % MOD;
        y >>= 1;
        x = (x*x) % MOD;
    }
    return result;
}

void solve(){
    ll l, r, k; cin >>l >>r >>k;

    if(k >= 10) {cout<<0<<endl;return;}

    ll maxDigit = 10 / k;
    if (10 % k) maxDigit++;
    ll highCount = power(maxDigit, r);
    ll lowCount = power(maxDigit, l);
    ll ans = (highCount - lowCount + MOD) %MOD;
    cout<<ans<<endl;
}

int main (int argc, char* argv[])
{
    FASTIO
    ull t;
    cin >> t;
    while(t--) solve();
    return 0;
}