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
    ll n;cin>>n; 
    vector<ll> v(n); 
    REP0(i,n) cin>>v[i]; 
    set<ll> M; 
    ll ans = 0; 
    ll s = 0; 
    // cout << "here\n";
    REP0(i,n){ 
        s+=v[i]; 
        M.insert(v[i]); 
        if(s%2==0 && M.count(s/2)) ans++;
        // cout << i<< ' '<<s << " (";
        // for(auto j: M) cout << j << " ";
        // cout << ") "<<endl;
    } 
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