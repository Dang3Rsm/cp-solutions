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
    int n, m; cin >> n >> m;
    int L= -1, R = m+1, X_CORR = -1, Y_CORR = -1;
    int maxHashCount = 0; //max count # in a row
    vector<string> grid(n);

    for (int i = 0; i < n; ++i) {
        cin >> grid[i];
    }

    for (auto &r:grid) {
        int firstHash = 0, hashCount = 0;
        for (int j = 0; j <= m; ++j) {
            if (r[j] == '#') {
                hashCount++;
                if (firstHash == 0) {
                    firstHash = 1;
                    R = min(R, j);
                }
            } else if (firstHash == 1) {
                L = max(L, j - 1);
                firstHash = 0;
            }
        }
        maxHashCount = max(hashCount, maxHashCount);
    }
    Y_CORR = (R+L+2)/2;
    int answerRow = -1;
    REP0(i,n){
        int k = 0;
        for (int j = 0; j <= m; ++j) {
            if (grid[i][j] == '#') {
                k++;
                if (k == maxHashCount) {
                    X_CORR = i+1;
                    break;
                }
            }
        }
    }
    cout << X_CORR << " " <<  Y_CORR<< endl;   
}

int main (int argc, char* argv[])
{
    FASTIO
    ull t;
    cin >> t;
    while(t--) solve();
    return 0;
}