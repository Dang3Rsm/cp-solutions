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
#define INF 100000000
#define endl '\n'
const double PI = 3.141592653589793238460;
using namespace std;

const int MAX_PRIME = INF;
vector<long long> primes;
bool is_prime[MAX_PRIME + 1];

void sieve() {
    for (ull i = 2; i <= MAX_PRIME; ++i) is_prime[i] = true;

    for (ull p = 2; p * p <= MAX_PRIME; ++p) {
        if (is_prime[p]) {
            for (ull i = p * p; i <= MAX_PRIME; i += p) is_prime[i] = false;
        }
    }
    for (ull p = 2; p <= MAX_PRIME; ++p) {
        if (is_prime[p]) primes.pb(p);
    }
}

void solve() {
    ull n; cin >> n; 
    vector<ull> v(n);
    
    v[0] = primes[0];
    REP1(i, n-1)            v[i] = primes[i-1] * primes[i];
    
    REP0(i, n)              cout <<v[i]<<(i == n-1 ? "" : " ");
    cout << endl;
}

int main (int argc, char* argv[])
{
    sieve();
    FASTIO
    int t;cin >> t;
    while(t--) solve();
    return 0;
}