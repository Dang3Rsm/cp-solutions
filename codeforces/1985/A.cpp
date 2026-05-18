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
    string a,b; cin >> a>> b;
    char tmp = a[0];
    a[0] = b[0];
    b[0] = tmp;
    cout << a <<" " <<b <<endl;
    // cout << b << endl;
}

int main (int argc, char* argv[])
{
    FASTIO
    ull t;
    cin >> t;
    while(t--) solve();
    return 0;
}