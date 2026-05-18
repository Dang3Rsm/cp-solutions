#include <bits/stdc++.h>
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

void solve2() {
    int n; 
    cin >> n;
    vi v(n);
    vi temp;
    vi temp2;
    REP0(i, n) cin >> v[i];
    REP0(i, n-1) {
        for (int j = i+1; j < n; j++) {
            temp.clear();
            for (int k = i; k <= j; ++k) {
                temp.pb(v[k]);
            }
            temp2.pb(*max_element(temp.begin(), temp.end()));
        }
    }
    cout << *min_element(temp2.begin(), temp2.end()) - 1 << endl;
}
void solve() {
    int n; cin >> n;
    vi v(n);
    REP0(i,n) cin >> v[i];
    int left = 0;
    int right = *max_element(v.begin(), v.end());
    //cout << right << endl;
    int k = 0;
    
    while (left <= right) {
        int mid = (left + right) / 2;
        bool chk = true;
        REP0(i,n-1){
            if (max(v[i],v[i+1]) <= mid) {
                chk = false;
                break;
            }
        }
        if (chk) { k = mid; left = mid + 1; }
        else right = mid - 1;
    }
    
    cout << k << endl;
}

int main() {
    FASTIO
    ull t;
    cin >> t;
    while (t--) solve();
    return 0;
}
