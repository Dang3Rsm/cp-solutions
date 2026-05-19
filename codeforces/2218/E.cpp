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

int trie[300005 * 32][2];
int c;


void trieInsert(int val) {
    int curr = 0;
    for (int i = 29; i >= 0; --i) {
        int y = (val >> i) & 1;
        if (trie[curr][y] == -1) trie[c][0] = trie[c][1] = -1,trie[curr][y] = c++;
        curr = trie[curr][y];
    }
}

int q(int x) {
    int curr = 0;
    int ans = 0;
    for (int i = 29; i >= 0; --i){
        int y = 1 - ((x >> i) & 1);
        
        if (trie[curr][y] != -1) ans |= (1 << i), curr = trie[curr][y];
        else curr = trie[curr][1-y];
    }
    return ans;
}

void solve() {
    int n;cin >> n;
    vi v(n);
    REP0(i,n) cin >> v[i];
    trie[0][0] = trie[0][1] = -1;
    c = 1;

    int max_xor = 0;
    REP0(i,n){
        trieInsert(v[i]);
        max_xor = max(max_xor,q(v[i]));
    }
    
    cout << max_xor <<endl;
}

int main (int argc, char* argv[])
{
    FASTIO
    int t;cin >> t;
    while(t--) solve();
    return 0;
}