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

void solve() {
    int n;cin >> n;
    int L = 1;
    int R = 3*n;

    REP0(i, n) {
        int median = R-1;
        cout << L << " " << median << " " << R << " ";
        L++;
        R -= 2;
    }
    cout << endl;
}

int main (int argc, char* argv[])
{
    FASTIO
    int t;cin >> t;
    while(t--) solve();
    return 0;
}