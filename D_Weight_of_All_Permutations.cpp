/*
 * ___________________________________________________________________________________
 * |                                                                                 |
 * |       _____     _____    _____     _____   _______         _____     _____      |
 * |      |  __ \   |_   _|  / ____|   |_   _| |__   __|       |  __ \   |  __ \     |
 * |      | |  | |    | |   | |  __      | |      | |          | |  | |  | |__) |    |
 * |      | |  | |    | |   | | |_ |     | |      | |          | |  | |  |  ___/     |
 * |      | |__| |   _| |_  | |__| |    _| |_     | |          | |__| |  | |         |
 * |      |_____/   |_____|  \_____|   |_____|    |_|          |_____/   |_|         |
 * |                                                                                 |
 * |      "It's always YOU vs YOU, and one of you has to DIE."                       |
 * |_________________________________________________________________________________|
 */

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define nl '\n'
#define all(v) v.begin(), v.end()

template <typename T>
void debug(const vector<T>& arr) {
    for(const auto& x: arr) cout << x << " ";
    cout << nl;
}

long long gcd(long long a, long long b) { return b==0?a:gcd(b,a%b); }
long long lcm(long long a, long long b) { return (a/gcd(a,b))*b; }
const ll mod = 998244353;
ll factorial(ll n){
    ll res = 1;
    for(ll i=2; i<=n; i++){
        res = (res * i)%mod;
    }
    return res;
}
void solve() {
    int n;
    cin>>n;
    vector<int> arr(n, 0);
    map<int,ll> mpp;
    for(int i=0; i<n; i++){
        cin>>arr[i];
        mpp[arr[i]]++;
    }
    ll res = ((ll)n * factorial(n))%mod;
    ll sum = 0;
    for(const auto& p : mpp){
        sum = (sum + (p.second * (p.second-1))%mod )%mod;
    }
    sum = (sum * factorial(n-1))%mod;
    res = (res - sum + mod)%mod;
    cout<<res<<endl;
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t=1;
    cin >> t;
    while(t--) {
        solve();
    }
    
    return 0;
}