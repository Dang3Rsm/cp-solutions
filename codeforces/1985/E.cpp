#include<bits/stdc++.h>
#define REP1(i,n) for(int i=1;i<=n;++i)
#define REP0(i,n) for(int i=0;i<n;++i)
#define MOD 100000007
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
using namespace std;

void solve(){
    ll x, y, z, k; cin >>x >>y >>z >>k;
    ll ans = 0;
    for (ll i = 1; i <= x; i++) {
    for (ll j = 1; j <= y; j++) {
        ll l = k/(i*j);
        if(k%(i*j)==0 && l<=z) {
            ll count = (x-i+1)*(y-j+1)*(z-l+1);
            ans = max(ans, count);
        }
    }}
    cout << ans << endl;
}

int main (int argc, char* argv[])
{
    FASTIO
    ull t;
    cin >> t;
    while(t--) solve();
    return 0;
}