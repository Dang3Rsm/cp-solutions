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
#define INF 1e11
#define endl '\n'
const double PI = 3.141592653589793238460;
using namespace std;
void solve(){
    ll h,n; cin >> h>>n;
    vector<ll> a(n);
    vector<ll> c(n);
    REP0(i,n) cin >>a[i];
    REP0(i,n) cin >>c[i];
    ll dmg = accumulate(a.begin(),a.end(),0LL);
    if(dmg>=h){cout<<1<<endl;return;}
    ll L=2;
    ll R=INF;
    ll ans = R;
    while(L<=R){
        ll M = L + (R-L)/2;
        ll dmgBuff = dmg;
        REP0(i,n) dmgBuff += ((M-1)/c[i])*a[i];
        if(dmgBuff>=h) {ans=min(ans,M);R=M-1;}
        else L=M+1;
    }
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